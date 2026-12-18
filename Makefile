all: src/main

clean:
	rm -rf src/main

src/main: src/main.cpp $(shell find src -name '*.cpp') $(shell find tests -name '*.cpp')
	g++ -o $@ -Iinclude -Lsrc $^ -lm
