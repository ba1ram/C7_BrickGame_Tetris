#include "../tetris.h"
#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include <ncurses.h>

int interval = 1;
time_t last_time;
time_t current_time;


int check_right_edge(int ***field){
    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            if((*field)[i][j] == 1 && j == 9){
                return 0;
            }
        }
    }
    return 1;
}

int check_left_edge(int ***field){
    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            if((*field)[i][j] == 1 && j == 0){
                return 0;
            }
        }
    }
    return 1;
}



void leftShift(int ***field){
    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            if((*field)[i][j] == 1){
                (*field)[i][j] = 0;
                (*field)[i][j - 1] = 1;
            }
        }
    }
}

void rightShift(int ***field){
    for(int i = HEIGHT - 1; i >= 0; i--){
        for(int j = WIDTH - 1; j >= 0; j--){
            if((*field)[i][j] == 1){
                (*field)[i][j] = 0;
                (*field)[i][j + 1] = 1;
            }
        }
    }
}


void shifting(int ***field){

    for(int i = HEIGHT - 1; i >= 0; i--){
        for(int j = 0; j < WIDTH; j++){
            if((*field)[i][j] == 1){
                (*field)[i][j] = 0;
                (*field)[i + 1][j] = 1;
            }
        }
    }
}



void form_a_field(int*** field){
    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            if((*field)[i][j] == 1){
                (*field)[i][j] = 2;
            }
        }
    }
}
int touched(){
    int*** field = get_field_ptr();
    for(int i = 0; i < HEIGHT; i++){
        for(int j = 0; j < WIDTH; j++){
            if((*field)[i][j] == 1 && (i == HEIGHT - 1 || (*field)[i + 1][j] == 2)){
                form_a_field(field);
                return 1;
            }
        }
    }
    return 0;
}


int moving(UserAction_t action, bool hold){
    int*** field = get_field_ptr();
    switch (action){
        case (Left):{
            if(check_left_edge(field))
                leftShift(field);
            break;
        }
        case (Right):{
            if(check_right_edge(field))
                rightShift(field);
            break;
        }
    }

    if(touched()) return 1;

    time(&current_time);
    if (difftime(current_time, last_time) >= interval){
        shifting(field);
        last_time = current_time;
    }

    
    return 0;
}