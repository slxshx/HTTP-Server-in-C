#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

struct TestCase
{
	const char * name;
	int expected;
	int actual;
};

bool assert_int_equal(int x, int y) {
  if (x == y) {
    return true;
  } else {
    return false;
  }
}

bool run_test(int x, int y, const char *name) {
  if (assert_int_equal(x, y)) {
    printf("%s%s", name, " [PASS]\n");
    return true;
  } else {
    printf("%s%s", name, " [FAIL]\n");
    return false;
  }
}

int main(void) {
  printf("%s", "HTTP Server - Test Suite\n");

  struct TestCase tests[4] = {
	  {"Equal positive integers", 5, 5},
	  {"Different integers", 5, 6},
	  {"Equal negative integers", -5, -5},
	  {"Equal zero values", 0, 0}
  };

  int passed = 0;
  int failed = 0;

  for (int i = 0; i < 4; i++) {
	  if(run_test(tests[i].expected, tests[i].actual, tests[i].name)) {
		  passed++;
	  } else {
		  failed++;
	  }
  }

  printf("%i%s", passed, "x [PASS]\n");
  printf("%i%s", failed, "x [FAIL]\n");

  if (failed > 0) {
    return EXIT_FAILURE;
  } else {
    return EXIT_SUCCESS;
  }
}
