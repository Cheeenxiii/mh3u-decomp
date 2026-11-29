#include "types.h"

typedef int s32; typedef signed char s8;

void func_00298918(void *self, s32 *a, u32 *b, u32 al, s32 n)
{
    s32 m = n;
    u32 v;
    if (*a == 0) return;
    *a += m;
    *b += m;
    *a += (al - *b) & (al - 1);
    v = *b;
    if (v & (al - 1))
        v = (v + al) & ~(al - 1);
    *b = v;
}

s32 readChar(void *self, s8 **pp, s32 *n)
{
    s8 c = **pp;
    (*pp)++;
    if (n) (*n)++;
    return c;
}
