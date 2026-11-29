#include "types.h"

typedef short s16; typedef int s32;
s32 popNode(s32 **self) { s32 *p = *self; s32 v = *p++; *self = p; return v; }
typedef unsigned short u16; typedef unsigned int u32;

s32 readS16(s16 **pp)
{
    s16 *p = *pp;
    s16 v = *p++;
    *pp = p;
    return v;
}

u32 readU16_003c9ca4(u16 **pp) {
    u16 *p = *pp;
    u16 v = *p++;
    *pp = p;
    return v;
}
