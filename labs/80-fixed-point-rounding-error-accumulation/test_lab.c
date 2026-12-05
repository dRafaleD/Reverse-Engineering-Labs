#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <assert.h>
#include <stdio.h>

bool compare_totals(const int32_t *, size_t, int64_t *, int64_t *, int64_t *);

int main(void) {
    int64_t a = 0, b = 0, d = 0;
    int32_t pos[] = {15, 15, 15};
    int32_t neg[] = {-15, -15, -15};
    int32_t mixed[] = {15, -15};
    int32_t large[] = {INT32_MAX, INT32_MAX};
    assert(compare_totals(pos, 3, &a, &b, &d) && a == 60 && b == 50 && d == 10);
    assert(compare_totals(neg, 3, &a, &b, &d) && a == -60 && b == -50 && d == -10);
    assert(compare_totals(mixed, 2, &a, &b, &d) && a == 0 && b == 0 && d == 0);
    assert(compare_totals(large, 2, &a, &b, &d) && a == 4294967300LL && b == 4294967290LL && d == 10);
    assert(compare_totals(NULL, 0, &a, &b, &d) && a == 0 && b == 0 && d == 0);
    assert(!compare_totals(NULL, 1, &a, &b, &d));
    assert(!compare_totals(pos, 1001, &a, &b, &d));
    assert(!compare_totals(pos, 3, &a, &a, &d));
    assert(a == 0 && b == 0 && d == 0);
    puts("9 assertions passed");
    return 0;
}
