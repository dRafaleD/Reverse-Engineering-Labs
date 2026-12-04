#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <assert.h>
#include <stdio.h>

/* Convert signed hundredths to tenths, nearest ties away from zero. */
bool quantize(int32_t hundredths, int32_t *restored, int64_t *error) {
    if (!restored || !error) return false;
    int64_t v=hundredths, q=v/10, r=v%10;
    if (r>=5) ++q;
    else if (r<=-5) --q;
    int64_t back=q*10;
    if (back<INT32_MIN || back>INT32_MAX) return false;
    *restored=(int32_t)back;
    *error=back-v;
    return true;
}
int main(void) {
    int32_t restored=0;
    int64_t error=0;
    assert(quantize(124,&restored,&error) && restored==120 && error==-4);
    assert(quantize(125,&restored,&error) && restored==130 && error==5);
    assert(quantize(-125,&restored,&error) && restored==-130 && error==-5);
    assert(quantize(0,&restored,&error) && restored==0 && error==0);
    assert(!quantize(INT32_MAX,&restored,&error) && restored==0 && error==0);
    puts("5 checks passed");
    return 0;
}
