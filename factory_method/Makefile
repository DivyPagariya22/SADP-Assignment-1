# Makefile for Factory Method OAES Project (Windows/MinGW)

CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -I include

# Output binary
TARGET := main_factory.exe

# Static libraries
GATE_LIB := libgate_eval.a
JEE_LIB := libjee_eval.a

# Source files
GATE_SRCS := $(wildcard gate_lib/*.cpp)
JEE_SRCS := $(wildcard jee_lib/*.cpp)

# Object files
GATE_OBJS := $(GATE_SRCS:.cpp=.o)
JEE_OBJS := $(JEE_SRCS:.cpp=.o)
MAIN_OBJ := main_factory.o

# Default target
all: $(TARGET)

# Build executable
$(TARGET): $(MAIN_OBJ) $(GATE_LIB) $(JEE_LIB)
	$(CXX) $(CXXFLAGS) $(MAIN_OBJ) -L . -lgate_eval -ljee_eval -o $(TARGET)

# Build static libraries
$(GATE_LIB): $(GATE_OBJS)
	ar rcs $(GATE_LIB) $(GATE_OBJS)

$(JEE_LIB): $(JEE_OBJS)
	ar rcs $(JEE_LIB) $(JEE_OBJS)

# Compile object files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean build files
clean:
	del /Q *.o gate_lib\*.o jee_lib\*.o *.a $(TARGET)

.PHONY: all clean
