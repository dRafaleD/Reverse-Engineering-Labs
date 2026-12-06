#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

enum result { REJECTED = 0, IN_RANGE = 1, SATURATED = 2 };

/* Convert thousandths to hundredths, rounding ties away from zero. */
enum result narrow_fixed(int64_t input, bool saturate, int32_t *out) {
    if (!out) return REJECTED;
    int64_t q = input / 10;
    int64_t r = input % 10;
    if (r >= 5) ++q;
    else if (r <= -5) --q;
    if (q > INT32_MAX || q < INT32_MIN) {
        if (!saturate) return REJECTED;
        *out = q > INT32_MAX ? INT32_MAX : INT32_MIN;
        return SATURATED;
    }
    *out = (int32_t)q;
    return IN_RANGE;
}
