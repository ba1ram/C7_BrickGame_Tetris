#ifndef TETRIS
#define TETRIS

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



int game_state_init();

#endif