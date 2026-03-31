CXX = g++
CXXFLAGS = -g -Wall

TARGET = main
OBJECTS = main.o bruteForceBP.o

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

main.o: main.cpp bruteForceBP.cpp 
	$(CXX) $(CXXFLAGS) -c main.cpp

bruteForceBP: bruteForceBP.cpp bruteForceBP.hpp
	$(CXX) $(CXXFLAGS) -c bruteForceBP.cpp


run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(OBJECTS)
