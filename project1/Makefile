CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

analyzer: main.o analyze_functions.o
	$(CXX) $(CXXFLAGS) main.o analyze_functions.o -o analyzer

main.o: main.cpp analyze_functions.h
	$(CXX) $(CXXFLAGS) -c main.cpp

analyze_functions.o: analyze_functions.cpp analyze_functions.h
	$(CXX) $(CXXFLAGS) -c analyze_functions.cpp

clean:
	rm -f *.o analyzer

.PHONY: clean
