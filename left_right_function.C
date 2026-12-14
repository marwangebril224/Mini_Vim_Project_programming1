#include<stdio.h>
#include<buffer.h>
#include<string.h>
typedef struct {
    char *buffer;
    size_t gab_left;
    size_t gab_right;
    size_t length_text;
    size_t size_buffer;
}gab_buffer;


// left is start for underscore while right is start first cahrarter after gap
void move_gap(gab_buffer *gb , size_t postion){  // psotion determine the place of the cursor 
  if(postion<0) postion =0;
  if(postion>gb->length_text){
    postion = gb->length_text;
  } 
  if(gb->gab_left>=gb->gab_right){
    size_t old_size=gb->size_buffer;
     gb->size_buffer+=10;
     bufferIncrement(&gb->buffer,gb->size_buffer);
     size_t  right_part=0;
     if(old_size>=gb->gab_right){
      right_part=(old_size)-(gb->gab_right);
     }
     for(int i =right_part-1 ; i>=0 ;i--){
      gb->buffer[10+gb->gab_right+i]=gb->buffer[gb->gab_right+i];
    }
    for(int i=0;i<10;i++){
       gb->buffer[gb->gab_left+i]='_';

     }
     gb->gab_right+=10;
  }

   while(postion< gb->gab_left && gb->gab_left>0){
    gb->gab_left--;
    gb->gab_right--;
    gb->buffer[gb->gab_right]=gb->buffer[gb->gab_left];
    gb->buffer[gb->gab_left]='_';
    }

    while(postion> gb->gab_left && gb->gab_right<gb->size_buffer ){
      gb->buffer[gb->gab_left]=gb->buffer[gb->gab_right];
      gb->buffer[gb->gab_right]='_';
      gb->gab_left++;
      gb->gab_right++;
    }


}



void insert_buffer_run_time(gab_buffer *gb , int index , char character ){// no negative numbers allowed 
  if (index < 0 ){
    printf("negative not allowed in inserting!");
    return ;
  }
  
  if(index > gb->length_text ) {
    index=gb->length_text;
  }
  move_gap(gb,(size_t)index);
  gb->buffer[gb->gab_left++] = character ;
  gb->length_text++;
}

int change_length_text(gab_buffer *gb ){
  return gb->size_buffer-(gb->gab_right - gb->gab_left );
}