#ifndef HUFFMAN_H
#define HUFFMAN_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 256  // Possible byte values (0–255)


typedef struct Node 
{
    unsigned char data;
    unsigned long freq;
    struct Node *left, *right;
} Node;



// Tree-related
Node* buildHuffmanTree(unsigned long freq[]);
void generateCodes(Node *root, char *code, int depth, char codes[MAX_SIZE][MAX_SIZE]);
void freeTree(Node *root);

// Bit-level I/O
void writeBit(FILE *out, int bit);
void flushBuffer(FILE *out);
int readBit(FILE *in);

// Compress/Decompress
void compressFile(const char *inputFile, const char *outputFile);
void decompressFile(const char *inputFile, const char *outputFile);

#endif
