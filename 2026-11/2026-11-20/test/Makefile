CC = gcc
EXE = main
OBJS = main.o add.o
CFLAGS = -c -g -Wall

$(EXE) : $(OBJS)			 # main：main.o add.o
	$(CC) $^ -o $@			 # gcc main.o add.o -o main
%.o : %c					 # main.o/add.o : main.c/add.c
	$(CC) $(CFLAGS) $< -O $@ # gcc -c main.c/add.c -o main.o/add.o

.PHONY: clean
clean: 
	$(RM) $(EXE) $(OBJS)

