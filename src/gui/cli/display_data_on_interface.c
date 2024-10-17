#include "interface.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include "../../brick_game/tetris/source_code/tetris.h"

static void char_to_str(char simbol, char* str){
    str[0] = simbol;
    str[1] = '\0';
} 

static void display_level(Interface field, int value){
    char charValue [10] = "";
    snprintf(charValue, 10, "%d", value); 
    for(int i = 0; i < strlen(charValue); i++){
        char_to_str(charValue[i], field[5][i+24]);
    }
}

static void display_record(Interface field, int value){
    char charValue [10] = "";
    snprintf(charValue, 10, "%d", value); 
    for(int i = 0; i < strlen(charValue); i++){
        char_to_str(charValue[i], field[8][i+24]);
    }
}

static void display_score(Interface field, int value){
    char charValue [10] = "";
    snprintf(charValue, 10, "%d", value); 
    for(int i = 0; i < strlen(charValue); i++){
        char_to_str(charValue[i], field[11][i+24]);
    }
}

static void display_pause(Interface field, int state){
    if(state == 1){
        strcpy(field[20][26], "P");
        strcpy(field[20][28], "A");
        strcpy(field[20][30], "U");
        strcpy(field[20][32], "S");
        strcpy(field[20][34], "E");
    }else{
        strcpy(field[20][26], " ");
        strcpy(field[20][28], " ");
        strcpy(field[20][30], " ");
        strcpy(field[20][32], " ");
        strcpy(field[20][34], " ");
    }
}

static void display_next(Interface field, int*** next_figure){
    for(int i = 0; i < 4; i++){
        int g = 0;
        for(int j = 0; j < 4; j++){
            if((*next_figure)[i][j]){
                strcpy(field[i + 14][g + j + 26], "█");
                g++;
                strcpy(field[i + 14][g + j + 26], "█");
            }else{
                strcpy(field[i + 14][g + j + 26], " ");
                g++;
                strcpy(field[i + 14][g + j + 26], " ");
            }
        }
    }
}

static void display_game_field(Interface field, int*** next_figure){
    for(int i = 0; i < HEIGHT; i++){
        int  g = 0;
        for(int j = 0; j < WIDTH; j++){
            if((*next_figure)[i][j]){
                strcpy(field[i+2][g + j + 2], "█");
                g++;
                strcpy(field[i+2][g + j + 2], "█");
            }
            else{
                strcpy(field[i+2][g + j + 2], " ");
                g++;
                strcpy(field[i+2][g + j + 2], " ");
            }
        }
    }
}

int display_data_on_interface(Interface* field){
    
    display_level(*field, get_level());
    display_record(*field, get_high_score());
    display_score(*field, get_score());
    display_pause(*field, get_pause());

    display_next(*field, get_next_ptr());
    display_game_field(*field, get_field_ptr());
    
}



















