# ---------------------------------------------------------
# Module 3 - Build Instructions
# Purpose: Compile the module source file and generate the
#          final executable by linking against the mod2
#          shared library.
# ---------------------------------------------------------

# Module name (used to derive object file name)
MODULE_NAME = mod3

# Output binary settings
TARGET_DIR = ../../bins
TARGET_NAME = mod3_bin
TARGET = $(TARGET_DIR)/$(TARGET_NAME)

# Object file settings
OBJ_DIR = ../../objs
OBJ1 = $(OBJ_DIR)/$(MODULE_NAME).o

# Input source file
INPUT = $(MODULE_NAME).cpp

WARNING_FLAGS = -Wall -Werror

# Compiler and linker flags
INCULDE_PATH = ../../shared_headers
CFLAGS = $(WARNING_FLAGS) -I$(INCULDE_PATH)

LIBS_PATH = ../../libs
LDFLAGS = -L$(LIBS_PATH) -lmod2

# ---------------------------------------------------------
# Build binary
# $< = first prerequisite (object file)
# $@ = target name (binary)
# ---------------------------------------------------------
$(TARGET): $(OBJ1)
	g++ $< -o $@ $(LDFLAGS) 

# ---------------------------------------------------------
# Compile source to object file
# ---------------------------------------------------------
$(OBJ1): $(INPUT)
	g++ $(CFLAGS) -c $< -o $@

# ---------------------------------------------------------
# Clean generated files
# ---------------------------------------------------------
clean:
	rm $(TARGET) $(OBJ1)