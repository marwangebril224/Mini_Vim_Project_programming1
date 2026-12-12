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

void left(gab_buffer *gb , int postion);

void right(gab_buffer *gb , int postion);

void insert_buffer_run_time(gab_buffer *gb , int index , char character );

int change_length_text(gab_buffer *gb );