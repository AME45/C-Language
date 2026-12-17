CC=gcc
CFLAGS=-c -g -Wall
OBJS=main.o linklist.o
EXE=main

$(EXE) : $(OBJS)
	$(CC) $^ -o $@
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@

.PHONY:clean
clean:
	$(RM) $(EXE) $(OBJS)