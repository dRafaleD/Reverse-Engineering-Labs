#include <assert.h>
#include <stdint.h>
#include "checked_div.c"

int main(void) {
    int32_t out = 99;
    assert(checked_div(150,200,&out) && out == 75);
    assert(checked_div(-100,300,&out) && out == -33);
    assert(!checked_div(100,0,&out) && out == -33);
    assert(!checked_div(INT32_MAX,1,&out) && out == -33);
    assert(!checked_div(100,100,NULL));
    assert(checked_div(INT32_MIN,100,&out) && out == INT32_MIN);
    return 0;
}
