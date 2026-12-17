CC = gcc
EXE = main
OBJS = main.o uploadFile.o downloadFile.o TCPconnect.o receiveChoice.o
CFLAGS = -c -g -Wall

$(EXE) : $(OBJS)
	$(CC) $^ -o $@
%.o : %.c
	$(CC) $(CFLAGS) $< -o $@

.PHONY:clean
clean:
	$(RM) $(OBJS)