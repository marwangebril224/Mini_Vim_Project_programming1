#include <stdio.h>
#include "vim_io.h"
#define SIZE 64
struct coordinate {
  int cursor_row;
  int cursor_column;
};
//    *************1*****************
int handle_cursor(char character ,struct coordinate **mk){
  if (character == '\n' || (*mk)->cursor_column > 32){
    (*mk)->cursor_column = 1;
    (*mk)->cursor_row += 1;
    return 1;
  } else {
    (*mk)->cursor_column +=1;
    // no change in row 
    return 0;
  }
}

FILE* handle_screen(FILE *fp , struct coordinate *mk){
  FILE* temp_pointer = tmpfile();
  int character =0 ; 
  while ((character = fgetc(fp))!=EOF){
    handle_cursor(character,&mk);
    fputc(character,temp_pointer);
  }
}

//    *************2***************** // l should have used pointer of function rather than this but it is okay (FOR NOW !)
void normal_mode(struct coordinate *mk){// don't forget the screen size will moving 
  switch(read_key()){                      // you have not debbuge it yet due to probelms in compiling 
    case VIM_KEY_UP :
      move_cursor((--(*mk).cursor_row) , (*mk).cursor_column); break;
    case VIM_KEY_DOWN :
      move_cursor((++(*mk).cursor_row) , (*mk).cursor_column); break;
    case VIM_KEY_LEFT :
      move_cursor((*mk).cursor_row  , (--(*mk).cursor_column)); break;
    case VIM_KEY_RIGHT :
      move_cursor((*mk).cursor_row  , (++(*mk).cursor_column)); break;
    case VIM_KEY_ESC :
      exit(1);
    case VIM_KEY_DELETE :
      //lma arif
  }
}

int main(void) {
  vim_init();
  struct coordinate cursor ={
    .cursor_column = 1,
    .cursor_row = 1
  } ;
  struct coordinate configscreen ={
    .cursor_column = 32,
    .cursor_row = 32
  };
 
  FILE *pointer = fopen("first_file.txt","r");
  clear_screen();
  FILE* temp_pointer = handle_screen(pointer , &cursor);
  rewind(pointer);
  /*while (1){ 
    moving_cusrsor(&cursor);
  };*/

  fclose(pointer);
}