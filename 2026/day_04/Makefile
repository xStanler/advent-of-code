CXX = g++
CXXFLAGS = -std=c++20 -O2 -Wall -static

all: s1 s2

s1: solve_p1.cpp
	$(CXX) $(CXXFLAGS) solve_p1.cpp -o s1

run-s1: s1
	./s1

s2: solve_p2.cpp
	$(CXX) $(CXXFLAGS) solve_p2.cpp -o s2

run-s2: s2
	./s2

clean:
	rm -f s1 s1.exe
	rm -f s2 s2.exe

.PHONY: all run clean
