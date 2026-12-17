CC=gcc
OBJS=main.o doubleLinkList.o
EXE=main
CFLAGS=-c -g -Wall

$(EXE) : $(OBJS)
	$(CC) $^ -o $@
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@

.PHONY:clean
clean:
	$(RM) $(EXE) $(OBJS)