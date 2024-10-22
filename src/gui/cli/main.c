#include <pthread.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>  // Для функции sleep
#include "interface.h"
#include "../../brick_game/tetris/source_code/tetris.h"
#include <locale.h> // Для поддержки Unicode

pthread_mutex_t mutex;


void* run_backend(){
    start_game_logic();
}   

void* run_frontend(){
    Interface field = NULL;
    bool keyHold = 0;
    while(1){
        draw_interface(updateCurrentState());
        userInput(entered_key(&keyHold), keyHold);
        napms(100);
    }
}


int backend(pthread_t* backend_thread){
    if(pthread_create(backend_thread, NULL, run_backend, NULL) != 0){
        fprintf(stderr, "Error creating backend thread\n");
        return 1;
    }
    return 0;
}

int frontend(pthread_t*  frontend_thread){
    if(pthread_create(frontend_thread, NULL, run_frontend, NULL) != 0){
        fprintf(stderr, "Error creating frontend thread\n");
        return 1;
    }
    return 0;
}



int main(){
    setlocale(LC_ALL, "");

    initscr();
    curs_set(0); // Скрываем курсор
    noecho(); // Отключаем ввод символов в терминал
    cbreak(); // Включаем мгновенное чтение с клавиатуры
    keypad(stdscr, TRUE);
    nodelay(stdscr, TRUE); // Ввод без блокировки





    pthread_t backend_thread, frontend_thread;
    pthread_mutex_init(&mutex, NULL);
    game_state_init();

    backend(&backend_thread);
    frontend(&frontend_thread);

    pthread_join(backend_thread, NULL);
    pthread_join(frontend_thread, NULL);
    endwin();
    game_state_remove();

    return 0;
}


// сделать отображение полей на итерфэйс и понять нахуя нам вообще многопоточность