#include "types.h"

typedef signed char s8;
u8 readByte_003c9c48(u8 **self) { u8 *p = *self; u8 v = *p++; *self = p; return v; }

int readByte_003c9c34(s8 **p)
{
    s8 *q = *p;
    int c = *q++;
    *p = q;
    return c;
}

