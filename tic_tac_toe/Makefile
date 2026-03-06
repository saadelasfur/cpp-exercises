CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/tic_tac_toe

out/tic_tac_toe: main.cpp main.hpp
	mkdir -p out
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/tic_tac_toe
	./out/tic_tac_toe

clean:
	rm -rf out

.PHONY: all run clean
