CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/number_guesser

out/obj/main.o: main.cpp main.hpp
	mkdir -p out/obj
	$(CXX) $(CXXFLAGS) -c -o $@ $<

out/number_guesser: out/obj/main.o
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/number_guesser
	./out/number_guesser

clean:
	rm -rf out

.PHONY: all run clean
