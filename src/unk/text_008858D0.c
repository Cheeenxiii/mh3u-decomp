#include "types.h"

typedef struct { u8 pad[0xd]; u8 fd; } P;
typedef struct { u8 pad[0x64]; P *p; } W;
typedef struct { u8 f0, f1, f2; } Sub;
typedef struct { u8 pad[0x14]; Sub s; u8 pad2[0x4f - 0x17]; u8 idx; u8 pad3[0xe0 - 0x50]; u8 fe0; } S;
typedef struct { u8 pad[4]; u16 *f64; u8 pad2[0x18]; } E;
typedef struct { u8 pad[0x4e]; u8 b4e; u8 b4f; u8 pad2[0x10]; E e[1]; } Self;

u8 func_008858d0(S *self)
{
    Sub *s = &self->s;
    if (self->fe0 == 0) return s->f2;
    return ((W *)((u8 *)self + self->idx * 0x20))->p->fd;
}

u8 func_008858f8(u8 *arg0) {
    u8 temp_r1;
    u8 var_r0;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x14));
    if ((temp_r1 == 4) || ((u32) temp_r1 > 1U) || (var_r0 = (*(u8 *)((u8 *)(arg0) + 0xE0)), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 getItemId_00885920(Self *self)
{
    if (self->b4e) {
        u16 *q = self->e[self->b4f].f64;
        if (q) return *q;
    }
    return -1;
}
