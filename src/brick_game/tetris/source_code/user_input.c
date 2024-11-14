#include "tetris.h"
#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include <ncurses.h>


void userInput(UserAction_t action, bool hold){
    int startFlag = start(action);
    if (!get_pause()){
        if(startFlag) spawn();

        moving(action, hold);








    }


}









