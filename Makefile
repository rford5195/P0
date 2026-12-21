
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra

TARGET = P0

OBJS = P0.o tree.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

P0.o: P0.cpp tree.h node.h
	$(CXX) $(CXXFLAGS) -c P0.cpp

tree.o: tree.cpp tree.h node.h
	$(CXX) $(CXXFLAGS) -c tree.cpp

clean:
	rm -f $(OBJS) $(TARGET)
