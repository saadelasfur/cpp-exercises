CXX = g++
CXXFLAGS = -Wall -Wextra

all: out/rock_paper_scissors

out/obj/main.o: main.cpp main.hpp
	mkdir -p out/obj
	$(CXX) $(CXXFLAGS) -c -o $@ $<

out/rock_paper_scissors: out/obj/main.o
	$(CXX) $(CXXFLAGS) -o $@ $<

run: out/rock_paper_scissors
	./out/rock_paper_scissors

clean:
	rm -rf out

.PHONY: all run clean
