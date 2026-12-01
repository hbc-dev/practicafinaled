CXX = g++ # default compiler
CXXFLAGS = -Wall -Wextra -std=c++17 -Iinclude # default flags

SRC = $(wildcard src/*.cpp) # source files
OBJ = $(SRC:.cpp=.o) # object files

TARGET = matriculas # target executable
DEVTARGET = matriculas.dev # development target executable

all: $(TARGET) # default target

$(TARGET): $(OBJ) # linking & delete object files
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(TARGET)
	rm -f $(OBJ)

$(DEVTARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(DEVTARGET)
	rm -f $(OBJ)

dev: $(DEVTARGET)

clean: # cleaning up
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean