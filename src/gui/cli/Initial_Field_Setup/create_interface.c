#include "../interface.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h> 

static int allocate_interface_memory(Interface* field) {
    *field = (char***)malloc(I_HEIGHT * sizeof(char**));
    if (*field == NULL) {
        return 1;
    }

    for (int i = 0; i < I_HEIGHT; i++) {
        (*field)[i] = (char**)malloc(I_WIDTH * sizeof(char*));
        if ((*field)[i] == NULL) {
            // Освободим уже выделенную память для предыдущих строк
            for (int k = 0; k < i; k++) {
                free((*field)[k]);
            }
            free(*field);
            return 1;
        }

        for (int j = 0; j < I_WIDTH; j++) {
            (*field)[i][j] = (char*)malloc(10 * sizeof(char));
            if ((*field)[i][j] == NULL) {
                // Освободим уже выделенную память для текущей строки
                for (int k = 0; k < j; k++) {
                    free((*field)[i][k]);
                }
                // Освободим память для предыдущих строк
                for (int k = 0; k < i; k++) {
                    for (int l = 0; l < I_WIDTH; l++) {
                        free((*field)[k][l]);
                    }
                    free((*field)[k]);
                }
                free(*field);
                return 1;
            }
        }
    }

    return 0;
}

static void interface_field_init(Interface field){
    for(int i = 0; i < I_HEIGHT; i++){
        for(int j = 0; j < I_WIDTH; j++){
            strcpy(field[i][j], " ");
            strcpy(field[i][I_WIDTH - 1], "\n");
        }
    }
}


static void display_out_frame(Interface field) {
    for (int i = 0; i < I_HEIGHT; i++) {
        for (int j = 0; j < I_WIDTH; j++) {
            if ((i == 0 || i == 23) && (j > 0 && j < I_WIDTH - 2)) strcpy(field[i][j], "═");
            if ((j == 0 || j == I_WIDTH - 2) && (i > 0 && i < 23)) strcpy(field[i][j], "║");
            if ((i == 0 && j == 0)) strcpy(field[i][j], "╔");
            if ((i == 0 && j == I_WIDTH - 2)) strcpy(field[i][j], "╗");
            if ((i == 23 && j == 0)) strcpy(field[i][j], "╚");
            if ((i == 23 && j == I_WIDTH - 2)) strcpy(field[i][j], "╝");
        }
    }
}

// Функция для отображения внутренней рамки
static void display_inner_frame(Interface field) {
    for (int i = 0; i < I_HEIGHT; i++) {
        for (int j = 0; j < I_WIDTH; j++) {
            if ((i == 1 || i == 22) && (j > 1 && j < 22)) strcpy(field[i][j], "─");
            if ((j == 1 || j == 22) && (i > 1 && i < 22)) strcpy(field[i][j], "│");
            if ((i == 1 && j == 1)) strcpy(field[i][j], "┌");
            if ((i == 1 && j == 22)) strcpy(field[i][j], "┐");
            if ((i == 22 && j == 1)) strcpy(field[i][j], "└");
            if ((i == 22 && j == 22)) strcpy(field[i][j], "┘");
        }
    }
}

// Функция для отображения меток
static void display_labels(Interface field) {
    strcpy(field[2][25], "T");
    strcpy(field[2][27], "E");
    strcpy(field[2][29], "T");
    strcpy(field[2][31], "R");
    strcpy(field[2][33], "I");
    strcpy(field[2][35], "S");

    for (int j = 25; j <= 35; j++) {
        strcpy(field[1][j], "─");
        strcpy(field[3][j], "─");
    }
    strcpy(field[1][24], "┌");
    strcpy(field[2][36], "│");
    strcpy(field[3][24], "└");
    strcpy(field[1][36], "┐");
    strcpy(field[2][24], "│");
    strcpy(field[3][36], "┘");

    strcpy(field[4][24], "L");
    strcpy(field[4][26], "E");
    strcpy(field[4][28], "V");
    strcpy(field[4][30], "E");
    strcpy(field[4][32], "L");
    strcpy(field[4][33], ":");

    strcpy(field[7][24], "R");
    strcpy(field[7][26], "E");
    strcpy(field[7][28], "C");
    strcpy(field[7][30], "O");
    strcpy(field[7][32], "R");
    strcpy(field[7][34], "D");
    strcpy(field[7][35], ":");

    strcpy(field[10][24], "S");
    strcpy(field[10][26], "C");
    strcpy(field[10][28], "O");
    strcpy(field[10][30], "R");
    strcpy(field[10][32], "E");
    strcpy(field[10][33], ":");

    strcpy(field[13][24], "N");
    strcpy(field[13][26], "E");
    strcpy(field[13][28], "X");
    strcpy(field[13][30], "T");
    strcpy(field[13][31], ":");

}

static void create_interface_design(Interface field){
    display_out_frame(field);
    display_inner_frame(field);  
    display_labels(field);
}

int create_interface(Interface* field){
    allocate_interface_memory(field);
    interface_field_init(*field);
    create_interface_design(*field);
}

