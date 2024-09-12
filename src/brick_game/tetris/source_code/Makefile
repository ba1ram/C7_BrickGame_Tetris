CFLAG=-Werror -Wextra -Wall
CSTD=-std=c11 -D_XOPEN_SOURCE=700

OBJECT_FILE=game_state_init.o GameInfoData/game_info_data.o



%.o : %.c
	@gcc $(CFLAG) $(CSTD) -c $< -o $@

tetris.a : $(OBJECT_FILE)
	@ar rcs libtetris.a $(OBJECT_FILE)

build : tetris.a 
	@make othe_file_clean -s
	@rm -f *.o 

clean : othe_file_clean
	@rm -f *.a

othe_file_clean : 
	@rm -rf *.o ./*.gcno
	@rm -rf GameInfoData/*.o ./GameInfoData/*.gcno

rebuild : clean build othe_file_clean






GCOVFLAG=-fprofile-arcs -ftest-coverage

GCOV_OBJECT_FILE = $(OBJECT_FILE:.o=_gcov.o)

%_gcov.o : %.c
	@gcc $(CFLAG) $(GCOVFLAG) $(CSTD) -c $< -o $@

gcov_build : $(GCOV_OBJECT_FILE)
	@ar rcs libtetris.a $(GCOV_OBJECT_FILE)

gcov_rebuild : 
	@make clean -s
	@make gcov_build -s
	@make othe_file_clean -s
	





info :
	@echo "Основные цели Makefile:"
	@echo "\033[33m tetris.a \033[0m - собирает статическую библиотеку"
	@echo "\033[33m build\033[0m - собирает статическую библиотеку и удаляет объектные файлы"
	@echo "\033[33m clean \033[0m - удаляет статическую библиотеку и объектные файлы"
	@echo "\033[33m rebuild\033[0m - выполняет clean, а за ним build"
