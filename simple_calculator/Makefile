CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/simple_calculator

out/obj/main.o: main.cpp main.hpp
	mkdir -p out/obj
	$(CXX) $(CXXFLAGS) -c -o $@ $<

out/simple_calculator: out/obj/main.o
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/simple_calculator
	./out/simple_calculator

clean:
	rm -rf out

.PHONY: all run clean
