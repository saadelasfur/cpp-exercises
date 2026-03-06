CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/simple_calculator

out/simple_calculator: main.cpp main.hpp
	mkdir -p out
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/simple_calculator
	./out/simple_calculator

clean:
	rm -rf out

.PHONY: all run clean
