#CFLAG=-Werror -Wextra -Wall
CSTD=-std=c11 -D_XOPEN_SOURCE=700

OBJECT_FILE=main.o display_data_on_interface.o Initial_Field_Setup/create_interface.o Initial_Field_Setup/remove_interface.o
BACK_PATH=../../brick_game/tetris/source_code/libtetris.a -I../../brick_game/tetris/source_code/


%.o : %.c
	@gcc $(CFLAG) $(CSTD) -c $< -o $@

build : $(OBJECT_FILE)
	@gcc $(OBJECT_FILE) -o test.o $(BACK_PATH)
	

clean :
	@rm -rf *.o Initial_Field_Setup/*.o

rebuild : 
	@make clean -s
	@make build -s

run : 
	@make rebuild -s
	./test.o
	