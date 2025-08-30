# Makefile for Abstract Factory OAES Project (Windows/MinGW)

CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -I include

# Output binary
TARGET := main_abstract.exe

# Static libraries
GATE_LIB := gate_lib/libgate_eval.a
JEE_LIB  := jee_lib/libjee_eval.a

# Source files
GATE_SRCS := $(wildcard gate_lib/*.cpp)
JEE_SRCS  := $(wildcard jee_lib/*.cpp)

# Object files
GATE_OBJS := $(GATE_SRCS:.cpp=.o)
JEE_OBJS  := $(JEE_SRCS:.cpp=.o)
MAIN_OBJ  := main_abstract.o

# Default target
all: $(TARGET)

# Build executable
$(TARGET): $(MAIN_OBJ) $(GATE_LIB) $(JEE_LIB)
	$(CXX) $(CXXFLAGS) $(MAIN_OBJ) -L gate_lib -lgate_eval -L jee_lib -ljee_eval -o $(TARGET)

# Build static libraries
$(GATE_LIB): $(GATE_OBJS)
	ar rcs $@ $(GATE_OBJS)

$(JEE_LIB): $(JEE_OBJS)
	ar rcs $@ $(JEE_OBJS)

# Compile object files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean build files
clean:
	del /Q *.o gate_lib/*.o jee_lib/*.o gate_lib/*.a jee_lib/*.a $(TARGET)

.PHONY: all clean
