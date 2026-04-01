INSTALLATION_PATH ?= $(PWD)
export INSTALLATION_PATH

$(info INSTALLATION_PATH = $(INSTALLATION_PATH))

SOURCE_DIR := ./src

define makeallmodules
	for dir in $(SOURCE_DIR)/*; 	\
		do 							\
		make -C $$dir $(1); 		\
		done
endef

all: build_dir install
	@echo "##### BUILDING ALL MODULES #####"
	$(call makeallmodules, all)


build_dir: install
	@echo "##### BUILDING DIRECTORIES FOR OUTPUT BINARIES #####"
	$(call makeallmodules, build_dir)

clean:
	@echo "##### CLEARING ALL MODULES AND OUTPUT BINARIES #####"
	$(call makeallmodules, clean)

install:
	$(call makeallmodules, install)

.PHONY: all build_dir clean install