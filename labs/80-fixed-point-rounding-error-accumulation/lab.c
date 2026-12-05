#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

/* At most 1000 int32_t inputs: all sums and scaled results fit int64_t. */
static int64_t round_tens(int64_t v) {
    int64_t q = v / 10, r = v % 10;
    if (r >= 5) ++q;
    else if (r <= -5) --q;
    return q * 10;
}

bool compare_totals(const int32_t *values, size_t n, int64_t *per_item,
                    int64_t *at_end, int64_t *difference) {
    if (!per_item || !at_end || !difference || n > 1000 || (n && !values))
        return false;
    if (per_item == at_end || per_item == difference || at_end == difference)
        return false;
    int64_t exact = 0, rounded = 0;
    for (size_t i = 0; i < n; ++i) {
        exact += values[i];
        rounded += round_tens(values[i]);
    }
    int64_t final = round_tens(exact);
    *per_item = rounded;
    *at_end = final;
    *difference = rounded - final;
    return true;
}
