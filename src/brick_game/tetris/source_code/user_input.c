#include "tetris.h"
#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include <ncurses.h>

static int spawnFlag = 0;


void userInput(UserAction_t action, bool hold){
    
    int startFlag = start(action);
    if (!get_pause()){
        if(startFlag || spawnFlag == 1) spawn();
        spawnFlag = 0;

        if(moving(action, hold)) spawnFlag = !attaching();








    }


}









