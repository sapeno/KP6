all: reader printer generator main

reader: ./src/reader.c
	gcc ./src/reader.c -o reader -Iinclude

printer: ./src/printer.c
	gcc ./src/printer.c -o printer -Iinclude

generator: ./src/generator.c
	gcc ./src/generator.c -o generator -Iinclude

main: main.c
	gcc main.c -o main -Iinclude

clear:
	rm -r data reader printer generator dt main
	