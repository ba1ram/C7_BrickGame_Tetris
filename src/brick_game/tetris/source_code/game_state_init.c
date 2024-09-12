#include "tetris.h"
#include <stdlib.h>
#include <stdio.h>


int field_memory_allocate(int ***field){
    *field = (int**)malloc(HEIGHT * sizeof(int*));

    for(int i = 0; i < HEIGHT; i++){
        (*field)[i] = (int*)malloc(WIDTH * sizeof(int));
    }
    return 0;
}
int field_init(int ***field){
    field_memory_allocate(field);

    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            (*field)[i][j] = OFF;
        }
    }

    return 0;
}

int game_state_init(){
    field_init(get_field_ptr());
    field_init(get_next_ptr());

    set_score(0);   
    set_high_score(0);
    set_level(0);
    set_speed(0);
    set_pause(OFF);

    return 0;
}
