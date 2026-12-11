#include<stdio.h>

void save_buffer(const char *filename, const char *buffer, int length) {
    FILE *fp = fopen(filename, "w");
    if (!fp) return;
    for (int i = 0; i < length; i++) {
        if (buffer[i] != '\x7f') {  
            fputc(buffer[i], fp);
        }
    }
    fclose(fp);
}

void dontknow(FILE* fp){
  int position = ftell(fp);
  fwrite("#",1,1,fp);
  fseek(fp,position-1,SEEK_SET);
}