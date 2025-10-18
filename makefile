CC = gcc
CFLAGS = -Wall

OBJS = main.o compress.o decompress.o tree.o bitio.o

huffman: $(OBJS)
	$(CC) $(CFLAGS) -o huffman $(OBJS)

%.o: %.c huffman.h
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f *.o huffman
