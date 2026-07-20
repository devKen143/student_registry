CC = gcc
CFLAGS = -Wall

all: student_registry

student_registry: main.o student_registry.o
	$(CC) $(CFLAGS) main.o student_registry.o -o student_registry

main.o: main.c student_registry.h
	$(CC) $(CFLAGS) -c main.c

student_registry.o: student_registry.c student_registry.h
	$(CC) $(CFLAGS) -c student_registry.c

run: student_registry
	./student_registry

clean:
	rm -f *.o student_registry
