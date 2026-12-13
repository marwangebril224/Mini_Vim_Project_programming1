#include<stdio.h>
#include<stdlib.h>
#include"vim_io.h"
#include"buffer.h"

int main(int argc , char* argv[] ){
    if(argc<2){
        fprintf(stderr,"use ./minivim <filename>");
        return EXIT_FAILURE;
    }
    size_t cap=50;
    char *buffer=malloc(cap);
    if(buffer==NULL){
        return EXIT_FAILURE;
    }
    if(argc>1){
        FILE *fp= fopen(argv[1] , "a+");
        if(fp==NULL){
            fprintf(stderr,"Error in opening file");
            return EXIT_FAILURE;
        }
        while(read_key()!='$'){
            vim_read_line(buffer,cap);
            int num_input=fprintf(fp,"%s\n",buffer);
            if((size_t)num_input>=(cap-1)){
                bufferIncrement(&buffer,&cap);
            }
        }
        free(buffer);
        fclose(fp);
    }
}