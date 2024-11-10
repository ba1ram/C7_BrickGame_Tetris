#include "../tetris.h"
#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include <ncurses.h>

int start(UserAction_t action){
    int runGame_F = 0;
    
    if(action == Start){
        game_state_init();
        set_pause(0);

        time(&last_time);

        
        runGame_F = 1;
    }

    return runGame_F;
}
