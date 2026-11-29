#include "types.h"

s32 popNode(s32 **self) { s32 *p = *self; s32 v = *p++; *self = p; return v; }
typedef unsigned short u16; typedef unsigned int u32;


u32 readU16_003c9ca4(u16 **pp) {
    u16 *p = *pp;
    u16 v = *p++;
    *pp = p;
    return v;
}
