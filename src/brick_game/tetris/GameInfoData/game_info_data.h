#ifndef GAME_INFO_DATA
#define GAME_INFO_DATA



typedef struct {
    int **field;
    int **next;
    int score;
    int high_score;
    int level;
    int speed;
    int pause;
} GameInfo_t;


int** get_field(){
    retrun GameInfo.field;
}

int** get_next(){
    retrun GameInfo.field;
}



















#endif