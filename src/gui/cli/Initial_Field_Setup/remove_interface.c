#include "../interface.h"
#include <stdlib.h>


void remove_interface(Interface* field) {
    if (*field == NULL) {
        return; // Если поле уже очищено или не выделено
    }

    // Проходим по каждой строке
    for (int i = 0; i < I_HEIGHT; i++) {
        if ((*field)[i] != NULL) {
            // Проходим по каждому элементу строки
            for (int j = 0; j < I_WIDTH; j++) {
                if ((*field)[i][j] != NULL) {
                    free((*field)[i][j]); // Освобождаем память для каждого элемента
                }
            }
            free((*field)[i]); // Освобождаем память для каждой строки
        }
    }

    free(*field); // Освобождаем память для самого массива указателей на строки
    *field = NULL; // Обнуляем указатель для предотвращения повторного освобождения
}
