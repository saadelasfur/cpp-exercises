CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/rock_paper_scissors

out/rock_paper_scissors: main.cpp main.hpp
	mkdir -p out
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/rock_paper_scissors
	./out/rock_paper_scissors

clean:
	rm -rf out

.PHONY: all run clean
