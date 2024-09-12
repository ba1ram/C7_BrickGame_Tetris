CFLAG=-Werror -Wall -Wextra
CSTD=-std=c11 -D_XOPEN_SOURCE=700
CLIBFLAG=-lcheck -lm -lsubunit ../libtetris.a -I../

OBJECT_FILE=main.o game_state_init_test.o 



%.o : %.c
	@gcc $(CFLAG) $(CSTD) -c $< -o $@


build : $(OBJECT_FILE)
	@gcc $(OBJECT_FILE) -o tetris_tests $(CLIBFLAG)

clean : 
	@rm -f tetris_tests
	@rm -f *.o

rebuild : clean build