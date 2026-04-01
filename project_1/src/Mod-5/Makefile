# ---------------------------------------------------------
# Module 5 - Build Instructions
# Purpose: Compile the source file and generate the
#          final executable (mod5_bin) that depends on
#          shared/static libraries from other modules.
# ---------------------------------------------------------

# Module name used for object file naming
MODULE_NAME = mod5

# ---------------------------------------------------------
# Target binary settings
# TARGET = final executable output path
# ---------------------------------------------------------
TARGET_DIR = ../../bins
TARGET_NAME = mod5_bin
TARGET = $(TARGET_DIR)/$(TARGET_NAME)

# ---------------------------------------------------------
# Object file settings
# OBJ1 = compiled object file for mod5
# ---------------------------------------------------------
OBJ_DIR = ../../objs
OBJ1 = $(OBJ_DIR)/$(MODULE_NAME).o

# ---------------------------------------------------------
# Include path for shared header files
# ---------------------------------------------------------
INC_PATH = ../../shared_headers

# ---------------------------------------------------------
# Compiler flags
# -fPIC: Position-independent code (required for libs)
# -Wall/-Werror: Enable warnings and treat them as errors
# ---------------------------------------------------------
WARN_FLAGS = -fPIC -Wall -Werror
CFLAGS = $(WARN_FLAGS) -I$(INC_PATH)

# ---------------------------------------------------------
# Library paths and linker flags
# -L: Add library search directory
# -lmod2 -lmod4: Link with libmod2 and libmod4
# rpath: Embed runtime path so executable can find .so files
# $$ORIGIN: Directory of the executable at runtime
# ---------------------------------------------------------
LIBS_PATH = ../../libs
LDFLAGS = -L$(LIBS_PATH) -lmod2 -lmod4
LDFLAGS += -Wl,-rpath,$$ORIGIN/../../libs

# ---------------------------------------------------------
# Link the final executable
# $< = first prerequisite (object file)
# $@ = output target (mod5_bin)
# ---------------------------------------------------------
$(TARGET): $(OBJ1)
    g++ $< -o $@ $(LDFLAGS)

# ---------------------------------------------------------
# Compile source file into object file
# $< = .cpp source file
# $@ = resulting .o object file
# ---------------------------------------------------------
$(OBJ1): $(MODULE_NAME).cpp
    g++ $(CFLAGS) -c $< -o $@

# ---------------------------------------------------------
# Clean generated files
# ---------------------------------------------------------
clean:
    rm -rf $(TARGET) $(OBJ1)