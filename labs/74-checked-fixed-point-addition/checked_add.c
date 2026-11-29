#include <stdint.h>
#include <stdbool.h>
#include <assert.h>
#include <stdio.h>

bool checked_add(int32_t a, int32_t b, int32_t *out) {
    int64_t sum = (int64_t)a + (int64_t)b;
    if (!out || sum < INT32_MIN || sum > INT32_MAX)
        return false;
    *out = (int32_t)sum;
    return true;
}

int main(void) {
    int32_t result = 0;
    assert(checked_add(100, 250, &result) && result == 350);
    assert(!checked_add(INT32_MAX, 1, &result) && result == 350);
    assert(!checked_add(INT32_MIN, -1, &result) && result == 350);
    assert(checked_add(INT32_MAX, 0, &result) && result == INT32_MAX);
    assert(!checked_add(1, 2, NULL));
    puts("5 cases passed");
    return 0;
}
