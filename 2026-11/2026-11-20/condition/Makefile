CC=gcc
EXE=main
CFLAGS=-c -g -Wall	#-g:调试	-Wall:警告
OBJS=main.o add.o

main: $(OBJS)
	$(CC) $(OBJS) -o $(EXE)

main.o: main.c 
	$(CC) $(CFLAGS) main.c -o main.o

add.o: add.c 
	$(CC) $(CFLAGS) add.c -o add.o

.PHONY: clean
clean:
	$(RM) main main.exe *.o
