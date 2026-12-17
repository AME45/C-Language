CC=gcc
OBJS=*.o
CFLAGS=-c -g -Wall
EXE=main

$(EXE) : $(OBJS)
	$(CC) $^ -o $@				# gcc main.o add.o -o main
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@    # gcc -c main.c -o main.o

.PHONY: clean
clean:
	$(RM) $(EXE) $(OBJS)