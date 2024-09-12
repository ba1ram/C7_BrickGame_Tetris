

create_tetris.a : 
	@make -C ./source_code/ rebuild -s

run_tests : 
	@make -C ./source_code/ rebuild -s
	@make -C ./tests/ rebuild -s
	@./tests/tetris_tests


clean_all :
	@make -C ./source_code/ clean -s
	@make -C ./tests/ clean -s





info :
	@echo "Основные цели Makefile:"
	@echo "\033[33m create_tetris.a \033[0m - Собирает/пересобирает статическую библиотеку ./source_code/"
	@echo "\033[33m run_tests \033[0m - Пересобирает библиотеку, собирает тесты и запускает их"
	@echo "\033[33m clean_all \033[0m - Очищает все каталоги от объектных файлов и т.д."