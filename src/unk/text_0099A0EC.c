#include "types.h"

typedef int s32;
s32 func_0099a0f8(void *self, s32 a) { return a == 1 ? 0x20 : 0x18; }
void *func_0099a108(void *self, u8 *o, s32 k) { return k == 1 ? o + 0x108 : o + 0xa8; }
typedef unsigned short u16; typedef int s32;
typedef struct { u16 f0; u16 f2; } T;
extern T *func_00999c04(void *self, s32 a);
u16 func_0099a118(void *self, s32 a, s32 i) { return func_00999c04(self, a)[i].f0; }

s32 func_0099a0ec(s32 arg0) {
    return arg0 + 0x7000 + 0xDE0;
}

