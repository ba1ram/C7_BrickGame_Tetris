CFLAG=-Werror -Wextra -Wall
CSTD=-std=c11 -D_XOPEN_SOURCE=700

OBJECT_FILE=game_state_init.o 



%.o : %.c
	@gcc $(CFLAG) $(CSTD) -c $< -o $@

tetris.a : $(OBJECT_FILE)
	@ar rcs libtetris.a $(OBJECT_FILE)

build : tetris.a
	@rm -f *.o

clean : 
	@rm -f *.a *.o

rebuild : clean build













info :
	@echo "Основные цели Makefile:"
	@echo "\033[33m tetris.a \033[0m - собирает статическую библиотеку"
	@echo "\033[33m build\033[0m - собирает статическую библиотеку и удаляет объектные файлы"
	@echo "\033[33m clean \033[0m - удаляет статическую библиотеку и объектные файлы"
	@echo "\033[33m rebuild\033[0m - выполняет clean, а за ним build"
