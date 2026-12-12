all:
	gcc -Wall --pedantic src/*.c -o bin/gauss

test: all
	@echo "test z przykladu"
	bin/gauss dane/A dane/b
	@echo "test 3x3"
	bin/gauss dane/A2 dane/b2
	@echo "test z zamiana"
	bin/gauss dane/A3 dane/b3
