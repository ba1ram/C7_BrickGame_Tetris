#include "tetris.h"
#include <stdlib.h>
#include <stdio.h>


#define WIDTH 10
#define HEIGHT 20

#define ON 1
#define OFF 0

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
    field_init(&GameInfo.field);
    field_init(&GameInfo.next);

    GameInfo.score = 0;
    GameInfo.high_score = 0;
    GameInfo.level = 0;
    GameInfo.speed = 0;
    GameInfo.pause = OFF;

    return 0;
}
