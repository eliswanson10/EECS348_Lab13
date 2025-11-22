CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = Answers

all: $(TARGET)

$(TARGET): Answers.cpp
	$(CXX) $(CXXFLAGS) Answers.cpp -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
