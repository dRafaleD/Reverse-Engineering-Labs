#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

/* Inputs are signed hundredths; ties round away from zero. */
bool rounded_div(int32_t a, int32_t b, int32_t *out) {
    if (b == 0 || out == NULL) return false;
    int64_t numerator = (int64_t)a * 100;
    int64_t divisor = b;
    int64_t q = numerator / divisor;
    int64_t r = numerator % divisor;
    int64_t abs_r = r < 0 ? -r : r;
    int64_t abs_b = divisor < 0 ? -divisor : divisor;
    if (2 * abs_r >= abs_b) {
        q += ((numerator < 0) != (divisor < 0)) ? -1 : 1;
    }
    if (q < INT32_MIN || q > INT32_MAX) return false;
    *out = (int32_t)q;
    return true;
}
