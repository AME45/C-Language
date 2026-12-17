CC=gcc
CFLAGS=-c -g -Wall
OBJS=main.o seqstack.o
EXE=main

$(EXE) : $(OBJS)
	$(CC) $^ -o $@
%.o : %.c
	$(CC) $(CFLAGS) $< -O $@

.PHONY:clean
clean:
	$(RM) $(EXE) $(OBJS0)