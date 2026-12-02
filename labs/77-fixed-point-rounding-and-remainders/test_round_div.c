#include <assert.h>
#include "round_div.c"

int main(void) {
    int32_t out = 123;
    assert(rounded_div(100, 300, &out) && out == 33);
    assert(rounded_div(200, 300, &out) && out == 67);
    assert(rounded_div(1, 200, &out) && out == 1);
    assert(rounded_div(-1, 200, &out) && out == -1);
    assert(rounded_div(1, -200, &out) && out == -1);
    assert(rounded_div(-1, -200, &out) && out == 1);
    assert(!rounded_div(1, 0, &out) && out == 1);
    assert(!rounded_div(INT32_MAX, 1, &out) && out == 1);
    assert(!rounded_div(1, 1, NULL));
    assert(rounded_div(INT32_MIN, 100, &out) && out == INT32_MIN);
    return 0;
}
