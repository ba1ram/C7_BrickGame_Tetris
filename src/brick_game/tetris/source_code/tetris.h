#ifndef TETRIS
#define TETRIS

#include "GameInfoData/game_info_data.h"



#include <stdbool.h>

typedef enum {
    Start,
    Pause,
    Terminate,
    Left,
    Right,
    Up,
    Down,
    Action
} UserAction_t;



void userInput(UserAction_t action, bool hold);
GameInfo_t updateCurrentState();


int start_game_logic();
int game_state_init();
void game_state_remove();



#endif