CC=gcc
EXE=main
CFLAGS=-c -g -Wall	#-g:调试	-Wall:警告
OBJS=main.o add.o

$(EXE): $(OBJS)
	$(CC) $^ -o $(EXE)
%.o: %.c 
	$(CC) $(CFLAGS) $< -o $@

.PHONY: clean
clean:
	$(RM) main main.exe *.o
