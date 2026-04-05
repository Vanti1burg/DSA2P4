CXX = g++
CXXFLAGS = -g -Wall

TARGET = main
OBJECTS = main.o bruteForceBP.o onlineBP.o offlineBP.o

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

main.o: main.cpp bruteForceBP.cpp onlineBP.cpp offlineBP.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

bruteForceBP: bruteForceBP.cpp bruteForceBP.hpp
	$(CXX) $(CXXFLAGS) -c bruteForceBP.cpp

onlineBP: onlineBP.cpp onlineBP.hpp
	$(CXX) $(CXXFLAGS) -c onlineBP.cpp

offlineBP: offlineBP.cpp offlineBP.hpp
	$(CXX) $(CXXFLAGS) -c offlineBP.cpp	
run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(OBJECTS)
