CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/tic_tac_toe

out/obj/main.o: main.cpp main.hpp
	mkdir -p out/obj
	$(CXX) $(CXXFLAGS) -c -o $@ $<

out/tic_tac_toe: out/obj/main.o
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/tic_tac_toe
	./out/tic_tac_toe

clean:
	rm -rf out

.PHONY: all run clean
