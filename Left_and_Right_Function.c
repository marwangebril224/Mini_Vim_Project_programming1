#include<stdio.h>
typedef struct {
    char *buffer;
    int gab_left;
    int gab_right;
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

