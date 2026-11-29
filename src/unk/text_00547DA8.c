#include "types.h"

typedef unsigned char u8; typedef int s32;
typedef struct { u8 f0; u8 used; u8 pad[0x106]; } E;
typedef struct { u8 pad[0x41488]; E e[0x80]; } S;

void func_00547da8(void)
{
}

E *func_00547dac(S *self, s32 i) {
    if (i < 0x80 && self->e[i].used) return &self->e[i];
    return 0;
}
