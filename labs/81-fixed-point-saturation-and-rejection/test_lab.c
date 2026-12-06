#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <assert.h>
#include <stdio.h>

enum result { REJECTED = 0, IN_RANGE = 1, SATURATED = 2 };
enum result narrow_fixed(int64_t, bool, int32_t *);

int main(void) {
    int32_t out = 123;
    const int64_t high = (int64_t)INT32_MAX * 10;
    const int64_t low = (int64_t)INT32_MIN * 10;
    assert(narrow_fixed(125, false, &out) == IN_RANGE && out == 13);
    assert(narrow_fixed(-125, false, &out) == IN_RANGE && out == -13);
    assert(narrow_fixed(high + 4, false, &out) == IN_RANGE && out == INT32_MAX);
    assert(narrow_fixed(high + 5, false, &out) == REJECTED && out == INT32_MAX);
    assert(narrow_fixed(low - 4, false, &out) == IN_RANGE && out == INT32_MIN);
    assert(narrow_fixed(low - 5, false, &out) == REJECTED && out == INT32_MIN);
    assert(narrow_fixed(INT64_MAX, true, &out) == SATURATED && out == INT32_MAX);
    assert(narrow_fixed(INT64_MIN, true, &out) == SATURATED && out == INT32_MIN);
    assert(narrow_fixed(INT64_MAX, false, &out) == REJECTED && out == INT32_MIN);
    assert(narrow_fixed(0, true, &out) == IN_RANGE && out == 0);
    assert(narrow_fixed(0, true, NULL) == REJECTED);
    puts("11 assertions passed");
    return 0;
}
