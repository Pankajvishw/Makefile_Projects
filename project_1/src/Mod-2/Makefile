# ---------------------------------------------------------
# Module 2 - Build Instructions
# Purpose: Compile source file and generate a
#          shared dynamic library (.so)
# ---------------------------------------------------------

# Module name (used to derive object file name)
MODULE_NAME = mod2
TEST_MODULE = test_mod2.cpp
TEST_BIN_DIR = ../../test_build

SHARED_DIR = ../../shared_headers

# Output binary settings
TARGET_DIR = ../../libs
TARGET_NAME = lib$(MODULE_NAME).so
TARGET = $(TARGET_DIR)/$(TARGET_NAME)

# Object file settings
OBJ_DIR = ../../objs
OBJ1 = $(OBJ_DIR)/$(MODULE_NAME).o

# Input source file
INPUT = $(MODULE_NAME).cpp

# Compiler and linker flags
CFLAGS = -fPIC -Wall -Werror
LDFLAGS = 

# ---------------------------------------------------------
# Build shared library
# $< = first prerequisite (object file)
# $@ = target output file (the .so library)
# ---------------------------------------------------------
$(TARGET): $(OBJ1)
	g++ -shared $< -o $@ $(LDFLAGS) 

# ---------------------------------------------------------
# Compile source to position-independent object file
# ---------------------------------------------------------
$(OBJ1): $(INPUT)
	g++ $(CFLAGS) -c $< -o $@

test: build_dir
	g++ $(TEST_MODULE) -o $(TEST_BIN_DIR)/$(MODULE_NAME) -L$(TARGET_DIR) -l$(MODULE_NAME)

# ---------------------------------------------------------
# Clean generated files
# ---------------------------------------------------------
clean:
	rm $(TARGET) $(OBJ1)

# ---------------------------------------------------------
# Generate the test_build dir if not present 
# ---------------------------------------------------------
build_dir:
	mkdir -p $(TEST_BIN_DIR)

install:
	cp  *.h $(SHARED_DIR)