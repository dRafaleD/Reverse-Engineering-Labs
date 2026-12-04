#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <assert.h>
#include <stdio.h>

/* Compare truncation and nearest, ties away from zero, for signed hundredths. */
bool divide_mode(int32_t a, int32_t b, bool nearest, int32_t *out) {
    if (!b || !out) return false;
    int64_t n=(int64_t)a*100, d=b, q=n/d, r=n%d;
    int64_t ar=r<0?-r:r, ad=d<0?-d:d;
    if (nearest && 2*ar>=ad) q+=((n<0)!=(d<0))?-1:1;
    if (q<INT32_MIN || q>INT32_MAX) return false;
    *out=(int32_t)q;
    return true;
}
int main(void) {
    int32_t out=0;
    assert(divide_mode(200,300,false,&out) && out==66);
    assert(divide_mode(200,300,true,&out) && out==67);
    assert(divide_mode(-1,200,false,&out) && out==0);
    assert(divide_mode(-1,200,true,&out) && out==-1);
    assert(!divide_mode(1,0,true,&out) && out==-1);
    puts("5 checks passed");
    return 0;
}
