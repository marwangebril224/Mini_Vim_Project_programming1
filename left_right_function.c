#include<stdio.h>
#include<buffer.h>
#include<string.h>
typedef struct {
    char *buffer;
    int gab_left;
    int gab_right;
    int length_text;
    size_t size_buffer;
}gab_buffer;

void left(gab_buffer *gb , int postion){
    if(postion<0){
        postion=0;
    }
    while(postion< gb->gab_left && gb->gab_left>0){
        gb->gab_left--;
        gb->gab_right--;
        gb->buffer[gb->gab_right+1]=gb->buffer[gb->gab_left];
        gb->buffer[gb->gab_left]='_';
    }
}

void right(gab_buffer *gb , int postion){
    if(postion<0){
        postion=0;
    }
    while(postion> gb->gab_left ){
        gb->gab_left++;
        gb->gab_right++;
        gb->buffer[gb->gab_left-1]=gb->buffer[gb->gab_right];
        gb->buffer[gb->gab_right]='_';

    }
}

void insert_buffer_run_time(gab_buffer *gb , int index , char character ){// no negative numbers allowed 
  if (index < 0 ){
    printf("negative not allowed in inserting!");
    return ;
  }
  if( gb->gab_left == gb->gab_right){ // ask mohamed on intialization problem. just four lines but l am lazy. :) 1 free bit left :C
    gb->gab_right += gb->size_buffer;
    bufferIncrement(&gb->buffer,gb->size_buffer); // does not increment number of gaps as l am waiting marwan to answer :C
  }
  if((index >= (gb->gab_left)) ) {
    gb->buffer[gb->gab_left++] = character ;
  }
  else if ((index < (gb->gab_left))){ // make else rather than if but it is okay 
    memmove(gb->buffer+index+1,gb->buffer+index,sizeof(char)*(gb->length_text++ - index + 1 ));
    gb->buffer[index] = character ;
    gb->gab_left++;
  }
  return;
}

int change_length_text(gab_buffer *gb ){
  return (gb->gab_right - gb->gab_left +1);
}