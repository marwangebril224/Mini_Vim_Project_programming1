#include<stdio.h>
#include"draw_output.h"
#include"vim_io.h"

void draw_on_screen(FILE* fp){
  int character = 0;
  while((character = fgetc(fp)) != EOF){
    putchar(character);
  }
  rewind(fp);
}

void normal_mode(FILE*fp , int *row, int *column){// don't forget the screen size will moving 
  switch(read_key()){                      // you have not debbuge it yet due to probelms in compiling 
    case VIM_KEY_UP :
      move_cursor((--(*row)) , (*column)); break;
    case VIM_KEY_DOWN :
      move_cursor((++(*row)) , ((*column))); break;
    case VIM_KEY_LEFT :
      move_cursor((*row)  , (--(*column))); break;
    case VIM_KEY_RIGHT :
      move_cursor((*row)  , (++(*column))); break;
    case VIM_KEY_ESC :
      exit(1);

      
  }
}
void dontknow(FILE* fp){
  int position = ftell(fp);
  fwrite("#",1,1,fp);
  fseek(fp,position-1,SEEK_SET);
}