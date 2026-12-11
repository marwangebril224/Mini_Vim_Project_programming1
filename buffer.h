#include <stdio.h>
#include <stdlib.h>
#include "vim_io.h"

/*Gap Buffer struct*/
typedef struct{
    char *buffer;
    int start;
    int end;
    int capacity;
}GapBuffer;

/*Decleration functions */
void bufferIncrement(char **string, size_t *bufferSize);