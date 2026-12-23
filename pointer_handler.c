#include<stdio.h>

int moving_pointer(FILE* fp , int row , int column, int out_line){ // cannot handle negative numbers 
  fseek(fp,0,SEEK_SET);
  int ch;
  int r_p = 1 , c_p= 1;
  while (r_p < row && (ch = fgetc(fp)) != EOF) {
      if (ch == '\n') {
        r_p++;
      }
    }

  if (r_p !=row) return -1; 

  for (int c_p = 1; c_p < column; c_p++) {
    ch = fgetc(fp);
    if (out_line){
      putchar(ch);
    }
    if (ch == EOF || ch == '\n') return -1; 
  }
  return 1 ; 
}