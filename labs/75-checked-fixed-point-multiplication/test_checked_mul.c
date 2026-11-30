#include <stdint.h>
#include <stdbool.h>
#include <assert.h>
#include <stdio.h>

bool checked_mul(int32_t a, int32_t b, int32_t *out);

int main(void) {
    int32_t out = 0;
    assert(checked_mul(150,250,&out) && out == 375);
    assert(checked_mul(-151,50,&out) && out == -75);
    assert(!checked_mul(INT32_MAX,200,&out) && out == -75);
    assert(!checked_mul(INT32_MIN,200,&out) && out == -75);
    assert(checked_mul(INT32_MIN,100,&out) && out == INT32_MIN);
    assert(checked_mul(0,INT32_MAX,&out) && out == 0);
    assert(!checked_mul(1,1,NULL));
    puts("7 checks passed");
    return 0;
}
