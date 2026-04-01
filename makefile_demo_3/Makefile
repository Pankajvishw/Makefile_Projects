DIR = 

rwildcard = $(wildcard $1) $(foreach d,$(wildcard $1/*), $(call rwildcard,$d))


all:
	@printf "%s\n" $(call rwildcard, $(DIR))

dir:
	@printf "%s\n" $(filter-out %.c %.h %.cpp, $(call rwildcard, $(DIR)))

.c:
	@printf "%s\n" $(filter %$@, $(call rwildcard, $(DIR)))

.cpp:
	@printf "%s\n" $(filter %$@, $(call rwildcard, $(DIR)))

.h:
	@printf "%s\n" $(filter %$@, $(call rwildcard, $(DIR)))

.PHONY: all dir .c .cpp .h