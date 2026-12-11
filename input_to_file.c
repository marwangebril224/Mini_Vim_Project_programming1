#include<stdio.h>

void append_to_file(FILE* fp,char*buffer){
  fprintf(fp,"%s",buffer);
  
}