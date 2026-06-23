# Makefile for Caesar Cipher Project
# Supports Linux, Mac, and Windows with MinGW

# Compiler settings
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
LDFLAGS =

# Source files
SOURCES = caesarcipher.cpp
HEADERS = caesarcipher.h
MAIN = caesarcipher.cpp
TEST_SOURCES = test_examples.cpp

# Object files
OBJECTS = $(SOURCES:.cpp=.o)
TEST_OBJECTS = $(TEST_SOURCES:.cpp=.o)

# Executable names
MAIN_TARGET = caesarcipher
TEST_TARGET = test_examples

# Platform detection
UNAME_S := $(shell uname -s)
ifeq ($(UNAME_S),Linux)
    RM = rm -f
    EXE =
endif
ifeq ($(UNAME_S),Darwin)
    RM = rm -f
    EXE =
endif
ifeq ($(OS),Windows_NT)
    RM = del /Q
    EXE = .exe
endif

# Default target
all: $(MAIN_TARGET)

# Build main executable
$(MAIN_TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $@$(EXE) $^ $(LDFLAGS)
	@echo "✓ Built $(MAIN_TARGET)$(EXE)"

# Build test executable
test: $(SOURCES) $(TEST_SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TEST_TARGET)$(EXE) $^ $(LDFLAGS)
	@echo "✓ Built $(TEST_TARGET)$(EXE)"
	@echo ""
	@echo "Running tests..."
	@./$(TEST_TARGET)$(EXE)

# Compile object files
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Run main program
run: $(MAIN_TARGET)
	./$(MAIN_TARGET)$(EXE)

# Run with demo
demo: $(MAIN_TARGET)
	@echo "Starting Caesar Cipher Demo..."
	@echo ""
	./$(MAIN_TARGET)$(EXE)

# Clean build artifacts
clean:
	$(RM) $(OBJECTS) $(TEST_OBJECTS)
	$(RM) $(MAIN_TARGET)$(EXE)
	$(RM) $(TEST_TARGET)$(EXE)
	@echo "✓ Cleaned build artifacts"

# Full rebuild
rebuild: clean all
	@echo "✓ Rebuild complete"

# Help message
help:
	@echo "Caesar Cipher Project - Build Commands"
	@echo ""
	@echo "Available targets:"
	@echo "  make all      - Build main program (default)"
	@echo "  make test     - Build and run test suite"
	@echo "  make run      - Build and run main program"
	@echo "  make demo     - Build and run with demo mode"
	@echo "  make clean    - Remove build artifacts"
	@echo "  make rebuild  - Clean and rebuild everything"
	@echo "  make help     - Show this help message"
	@echo ""
	@echo "Examples:"
	@echo "  make          # Build the program"
	@echo "  make run      # Build and execute"
	@echo "  make test     # Run comprehensive tests"

.PHONY: all test run demo clean rebuild help
