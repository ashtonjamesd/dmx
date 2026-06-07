.PHONY: all

all:
	mkdir -p build
	gcc src/main.c src/dmx.c src/fixture.c src/renderer.c -o build/a
	./build/a