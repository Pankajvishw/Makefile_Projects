# ---------------------------------------------------------
# Module 4 - Build Instructions
# Purpose: Compile source file and generate a
#          static library (.a)
# ---------------------------------------------------------

# Module name (used for object and library names)
MODULE_NAME = mod4
TEST_MODULE = test_mod4.cpp
TEST_BIN_DIR = ../../test_build

# Output library settings
TARGET_DIR = ../../libs
TARGET_NAME = lib$(MODULE_NAME).a       # Static library (.a)
TARGET = $(TARGET_DIR)/$(TARGET_NAME)

SHARED_DIR = ../../shared_headers

# Object file settings
OBJ_DIR = ../../objs
OBJ1 = $(OBJ_DIR)/$(MODULE_NAME).o

# Input source file
INPUT = $(MODULE_NAME).cpp

# Compiler and linker flags
CFLAGS = -fPIC -Wall -Werror
LDFLAGS = 

# ---------------------------------------------------------
# Build static library
# $^ = all prerequisites (object files)
# $@ = target output file (the .a static library)
# ---------------------------------------------------------
$(TARGET): $(OBJ1)
    ar rcs $@ $^

# ---------------------------------------------------------
# Compile source file into position-independent object file
# $< = first prerequisite (source file)
# ---------------------------------------------------------
$(OBJ1): $(INPUT)
    g++ $(CFLAGS) -c $< -o $@

# ---------------------------------------------------------
# Build and run test binary for this module
# ---------------------------------------------------------
test: build_dir $(TARGET)
    g++ $(TEST_MODULE) -o $(TEST_BIN_DIR)/$(MODULE_NAME) -L$(TARGET_DIR) -l$(MODULE_NAME)

# ---------------------------------------------------------
# Clean generated files
# ---------------------------------------------------------
clean:
    rm -f $(TARGET) $(OBJ1)

# ---------------------------------------------------------
# Ensure test output directory exists
# ---------------------------------------------------------
build_dir:
    mkdir -p $(TEST_BIN_DIR)

# ---------------------------------------------------------
# Install header files into shared include directory
# ---------------------------------------------------------
install:
    cp *.h $(SHARED_DIR)