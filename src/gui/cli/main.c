#include <pthread.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>  // Для функции sleep
#include "interface.h"
#include "../../brick_game/tetris/source_code/tetris.h"
#include <locale.h> // Для поддержки Unicode

pthread_mutex_t mutex;


void print_field_test(Interface field){
    for(int i = 0; i < I_HEIGHT; i++){
        for(int j = 0; j < I_WIDTH; j++){
            printf("%s", field[i][j]);
        }
    }
}


void* run_backend(){
    start_game_logic();
}   

void* run_frontend(){
    Interface field = NULL;
    create_interface(&field);
    //while(1){
        pthread_mutex_lock(&mutex);
        display_data_on_interface(&field, updateCurrentState());
        pthread_mutex_unlock(&mutex);

        print_field_test(field);
      //  usleep(1000000);
    //}
    remove_interface(&field);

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

    pthread_t backend_thread, frontend_thread;
    pthread_mutex_init(&mutex, NULL);
    game_state_init();

    backend(&backend_thread);
    frontend(&frontend_thread);

    pthread_join(backend_thread, NULL);
    pthread_join(frontend_thread, NULL);
    game_state_remove();

    return 0;
}