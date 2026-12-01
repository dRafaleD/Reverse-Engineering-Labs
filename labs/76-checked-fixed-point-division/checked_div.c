#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

bool checked_div(int32_t a, int32_t b, int32_t *out) {
    if (b == 0 || out == NULL) return false;
    int64_t q = ((int64_t)a * 100) / b;
    if (q < INT32_MIN || q > INT32_MAX) return false;
    *out = (int32_t)q;
    return true;
}
