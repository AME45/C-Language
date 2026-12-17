CC=gcc
EXE=main
CFLAGS=-c -g -Wall
OBJS = main.o Average.o Help.o List.o Search.o Sort.o Type.o

$(EXE) : $(OBJS)
	$(CC) $^ -o $@
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@

.PHONY: clean
clean:
	$(RM) $(EXE) $(OBJS)

.PHONY: cleanO
cleanO:
	$(RM) $(OBJS)