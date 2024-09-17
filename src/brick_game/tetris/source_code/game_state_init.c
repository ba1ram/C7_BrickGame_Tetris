#include "tetris.h"
#include <stdlib.h>
#include <stdio.h>


int field_memory_allocate(int ***field){
    int retFlag = 0;
    *field = (int**)malloc(HEIGHT * sizeof(int*));
    if(*field == NULL) return 1;

    for(int i = 0; i < HEIGHT && retFlag == 0; i++){
        (*field)[i] = (int*)malloc(WIDTH * sizeof(int));
        if((*field)[i]  == NULL) retFlag = 1;
    }

    return retFlag;
}
int field_init(int ***field){
    if(field_memory_allocate(field)) return 1;

    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            (*field)[i][j] = OFF;
        }
    }

    return 0;
}

int game_state_init(){
    int retFlag = 0;
    retFlag |= field_init(get_field_ptr());

    retFlag |= field_init(get_next_ptr());

    set_score(0);   
    set_high_score(0);
    set_level(0);
    set_speed(0);
    set_pause(OFF);

    return retFlag;
}
