# Makefile for P2 project
# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++11

TARGET = parser
SOURCES = main.cpp parser.cpp tree.cpp scanner.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)
	rm -f *.o
	rm -f *.*order

