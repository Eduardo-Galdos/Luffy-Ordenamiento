testordenamiento: main.o sorting.o piratas.o
	gcc main.o sorting.o piratas.o -o testordenamiento
main.o: main.c piratas.h sorting.h
	gcc main.c -c
sorting.o:	sorting.c sorting.h
	gcc sorting.c -c
piratas.o: piratas.c piratas.h
	gcc piratas.c -c

clean:
	rm -f *.o testordenamiento
