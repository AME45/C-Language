CC=gcc
CFLAGS=-c -g -Wall
EXE=main
OBJS=main.o linkqueue.o

$(EXE) : $(OBJS)
	$(CC) $^ -o $@
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@

.PHONY:clean
clean:
	$(RM) $(EXE) $(OBJS)