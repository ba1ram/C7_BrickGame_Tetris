#ifndef INTERFACE
#define INTERFACE

#include <pthread.h>
#include "../../brick_game/tetris/source_code/tetris.h"


#define I_WIDTH 40
#define I_HEIGHT 24

#define Interface char***




int create_interface(Interface* field);
int display_data_on_interface(Interface* field, GameInfo_t GameInfo);
void remove_interface(Interface* field);


#endif