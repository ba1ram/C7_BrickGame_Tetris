#include "../tetris.h"
#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include <ncurses.h>




void form_a_field(int*** field){
    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            if((*field)[i][j] == 1){
                (*field)[i][j] = 2;
            }
        }
    }
}



void delete_complete_line(int*** field){

}


int attaching(){
    int*** field = get_field_ptr();

    for(int i = 0; i < WIDTH; i++){
        if((*field)[0][i] == 1){
            return 1;
        }
    }

    form_a_field(field);

    return 0;
}