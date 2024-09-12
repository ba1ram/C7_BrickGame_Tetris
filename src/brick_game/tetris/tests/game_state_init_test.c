#include "tetris_test.h"

#include <stdio.h> //////////  After clear

START_TEST(test_1) 
{ 
  game_state_init();
}
END_TEST




Suite* game_state_init_suite(void) {
  Suite *suite = suite_create("\033[32m game_state_init \033[0m");
  TCase *tcase = tcase_create("\033[31m game_state_init \033[0m");

  tcase_add_test(tcase, test_1);

  suite_add_tcase(suite, tcase);

  return suite;

}






















