#include "buffer.h"

void bufferIncrement(char **string, size_t *bufferSize){
    /*doubling the buffer*/
    (*bufferSize) *= 2;
    /*reallocating the memory with the new buffersize*/
    char *tmp = realloc(*string, sizeof(char) * (*bufferSize));
    /*if there enough space*/
    if(tmp != NULL){
        *string = tmp;
        return;
    }
    /*if there isn't enough space*/
    else{
        free(*string);
        exit(EXIT_FAILURE);
    }
}