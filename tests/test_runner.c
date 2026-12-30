#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

struct TestCase {
    const char *name;
    bool (*function)(void);
};

bool assert_int_equal(int x, int y) {
    if (x == y) {
        return true;
    } else {
        return false;
    }
}

bool test_equal_integers(void) {
    if (assert_int_equal(5, 5)) {
        return true;
    }
    return false;
}

bool test_different_integers(void) {
    if (!assert_int_equal(5, 6)) {
        return true;
    }
    return false;
}

bool run_test(struct TestCase test) {
    bool result = test.function();
    if (result) {
        printf("%s%s", test.name, " [PASS]\n");
    } else {
        printf("%s%s", test.name, " [FAIL]\n");
    }
    return result;
}

int main(void) {
    printf("%s", "HTTP Server - Test Suite\n");

    struct TestCase tests[] = {
        {"Equal integers", test_equal_integers},
        {"Different integers", test_different_integers},
    };
    // Dynamische Berechnung der Anzahl an Elementen, gesamte array-größe durch
    // ein einzelnes Element
    size_t test_count = sizeof(tests) / sizeof(tests[0]);
    int passed = 0;
    int failed = 0;

    for (size_t i = 0; i < test_count; i++) {
        if (run_test(tests[i])) {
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
