#include <stdint.h>
#include <stdbool.h>

bool checked_mul(int32_t a, int32_t b, int32_t *out) {
    if (!out) return false;
    int64_t scaled = ((int64_t)a * (int64_t)b) / 100;
    if (scaled < INT32_MIN || scaled > INT32_MAX) return false;
    *out = (int32_t)scaled;
    return true;
}
