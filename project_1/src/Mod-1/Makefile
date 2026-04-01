# ---------------------------------------------------------
# Module 1 - Build Instructions
# Purpose: Compile source file and generate binary using
#          specified compiler and linker flags.
# ---------------------------------------------------------


# Module name (used to derive object file name)
MODULE_NAME = mod1

# Output binary settings
TARGET_DIR = ../../bins
TARGET_NAME = mod1_bin
TARGET = $(TARGET_DIR)/$(TARGET_NAME)

# Object file settings
OBJ_DIR = ../../objs
OBJ1 = $(OBJ_DIR)/$(MODULE_NAME).o

# Input source file
INPUT = $(MODULE_NAME).cpp

# Compiler and linker flags
CFLAGS = -Wall -Werror
LDFLAGS = -lm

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