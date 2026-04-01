
# SAMPLE MAKEFIEL FOR TARGET _ BINARY

BUILD_TYPE = $(RELEASE)
#BUILD_TYPE = $(DEBUG)
MODULE_NAME =
TARGET_NAME =

PROJ_ROOT_DIR = ../..
OBJ_DIR = $(PROJ_ROOT_DIR)/objs/$(MODULE_NAME)

BUILD_TIMESTAMP = $(shell date +'%d-%m-%Y.%H-%M-%S.%N')

INSTALLATION_PATH = $(shell echo $$INSTALLATION_PATH)
ifeq ($(INSTALLATION_PATH),)
	INSTALLATION_PATH = $(PROJ_ROOT_DIR)

endif

TARGET_DIR = $(INSTALLATION_PATH)/bins
TARGET = $(TARGET_DIR)/$(TARGET_NAME)

LIBRARY_DIR = $(INSTALLATION_PATH)/libs

CXX = $(shell echo $$CXX)
ifeq ($(CXX),)
	CXX = g++
endif

LDXX = $(shell echo $$CXX)
ifeq ($(LDXX),)
	LDXX = g++
endif

STDFLAG = -std=c++17

MAIN_OBJ = $(OBJ_DIR)/main.o

SOURCE_1 = $(MODULE_NAME)
OBJ_1 = $(OBJ_DIR)/$(SOURCE_1).o


ALL_OBJS = $(OBJ_1) $(MAIN_OBJ)

INC = -I./ -I$(PROJ_ROOT_DIR)/shared_headers

DEBUG = -pipe -g -Wall -W -fPIC
RELEASE = -pipe -o2 -Wall -W -fPIC

DEFINES = -DBUILD_TIMESTAMP_STR=\"$(BUILD_TIMESTAMP)\" \
		  -DINSTALLATION_PATH_STR=\"$(INSTALLATION_PATH)\"

#LD_OPT = -Wl, -O1

WARN = -Wall -Wextra -Werror -Wwrite-strings -Wno-parentheses -pedantic \
		-Warray-bounds -Wno-unused-variable -Wno-unused-function \
		-Wno-unused-parameter -Wno-unused-result

CCFLAGS = $(STDFLAG) $(BUILD_TYPE) $(DEFINES) $(WARN) $(INC)

#DEP_LIBS = -lzmq -lm -L$(LIBRARY_DIR) -lcutomlib

RPATH ="-Wl,-rpath,$(LIBRARY_DIR)"

LDFLAGS = $(DEP_LIBS) $(RPATH)

all: $(TARGET)

$(TARGET): $(ALL_OBJS)
	$(LDXX) $(LD_OPT) -o $@ $^ $(LDFLAGS)
	make install

$(MAIN_OBJ): main.cpp
	$(CXX) $(CCFLAGS) -o $@ -c $<

$(OBJ_1): $(SOURCE_1).cpp
	$(CXX) $(CCFLAGS) -o $@ -c $<

build_dir:
	@echo Creating object directory if not exist
	mkdir -p $(OBJ_DIR)

install:
	rsync -avz *.h $(PROJ_ROOT_DIR)/shared_headers/

clean:
	@echo Clean Build
	-rm $(ALL_OBJS)
	-rm $(TARGET)

.PHONY: clean build_dir all install

