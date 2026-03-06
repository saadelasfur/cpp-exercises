CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/number_guesser

out/number_guesser: main.cpp main.hpp
	mkdir -p out
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/number_guesser
	./out/number_guesser

clean:
	rm -rf out

.PHONY: all run clean
