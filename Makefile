test: structs.h structs.c main.c
	gcc -g structs.c main.c -o test
clean:
	rm test
