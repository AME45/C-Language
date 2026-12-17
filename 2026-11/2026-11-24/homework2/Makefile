CC=gcc
CFLAGS=-c -g -Wall
OBJS= createEmptySeqlist.o isFullSeqlist.o selectSeqlist.o insertIntoSeqlist.o deleteFromSeqlist.o updateSeqlist.o main.o searchSeqlist.o
EXE=main

$(EXE) : $(OBJS)
	$(CC) $^ -o $@
%.o : %c
	$(CC) $(CFLAGS) $< -o $@

.PHONY:clean
clean:
	$(RM) $(EXE) $(OBJS)