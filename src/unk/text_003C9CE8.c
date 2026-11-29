#include "types.h"
#include "ptr.h"

typedef signed char s8;

int readChar_003c9ce8(s8 **p)
{
    s8 *q = *p;
    int c = *q++;
    *p = q;
    return c;
}

s32 func_003c9cfc(u8 *arg0) {
    return (LD(s32, arg0, 0x60));
}
