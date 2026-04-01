
# SAMPLE MAKEFIEL FOR TARGET _ BINARY

BUILD_TYPE = $(RELEASE)
#BUILD_TYPE = $(DEBUG)
MODULE_NAME = db_mgr
TARGET_NAME = db_mgr

PROJ_ROOT_DIR = ../..
OBJ_DIR = $(PROJ_ROOT_DIR)/objs/$(MODULE_NAME)

BUILD_TIMESTAMP = $(shell date +'%d-%m-%Y.%H-%M-%S.%N')

INSTALLATION_PATH = $(shell echo $$INSTALLATION_PATH)
ifeq ($(INSTALLATION_PATH),)
	INSTALLATION_PATH = $(PROJ_ROOT_DIR)

endif

TARGET_DIR = $(INSTALLATION_PATH)/libs
TARGET = $(TARGET_DIR)/lib$(TARGET_NAME).so

LIBRARY_DIR = $(TARGET_DIR)

CXX = $(shell echo $$CXX)
ifeq ($(CXX),)
	CXX = g++
endif

LDXX = $(shell echo $$CXX)
ifeq ($(LDXX),)
	LDXX = g++
endif

STDFLAG = -std=c++17

SRCS := $(wildcard *.cpp)
ALL_OBJS := $(SRCS:%.cpp=$(OBJ_DIR)/%.o)

INC = -I./ -I$(PROJ_ROOT_DIR)/shared_headers

DEBUG = -pipe -g Wall -W -fPIC
RELEASE = -pipe -o2 -Wall -W -fPIC

DEFINES = -DBUILD_TIMESTAMP_STR=\"$(BUILD_TIMESTAMP)\" \
		  -DINSTALLATION_PATH_STR=\"$(INSTALLATION_PATH)\"

#LD_OPT = -Wl, -O1

WARN = -Wall -Wextra -Werror -Wwrite-strings -Wno-parentheses -pedantic \
		-Warray-bounds -Wno-unused-variable -Wno-unused-function \
		-Wno-unused-parameter -Wno-unused-result

CCFLAGS = $(STDFLAG) $(BUILD_TYPE) $(DEFINES) $(WARN) $(INC)

DEP_LIBS = -L$(LIBRARY_DIR) -lemp

RPATH = -Wl,-rpath,$(LIBRARY_DIR)

LDFLAGS = $(DEP_LIBS) $(RPATH)

all: $(TARGET)

$(TARGET): $(ALL_OBJS) $(TARGET_DIR)/libemp.a
	$(LDXX) -shared -o $@ $^ $(LDFLAGS)
	make install

$(TARGET_DIR)/libemp.a:
	make -C ../employee all

$(OBJ_DIR)/%.o: %.cpp | build_dir
	$(CXX) $(CCFLAGS) -o $@ -c $<

build_dir:
	@echo Creating object directory if not exist
	mkdir -p $(OBJ_DIR)
	mkdir -p $(TARGET_DIR)

install:
	rsync -avz *.h $(PROJ_ROOT_DIR)/shared_headers/

clean:
	@echo Clean Build
	-rm -rf $(ALL_OBJS)
	-rm -rf $(TARGET)

.PHONY: clean build_dir all install

