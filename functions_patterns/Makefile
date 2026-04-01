SRCS := $(wildcard *.cpp)
BINS := $(SRCS:%.cpp=%)
OBJS := $(SRCS:%.cpp=%.o)

# all: $(BINS) $(OBJS)

# %:%.o
# 	g++ $< -o $@

# %.o: %.cpp
# 	g++ -c $< -o $@

all: $(BINS)

$(BINS): $(OBJS)
	g++ $< -o $@

$(OBJS): $(SRCS)
	g++ -c $< -o $@

clean:
	-rm $(BINS) $(OBJS)