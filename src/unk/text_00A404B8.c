#include "types.h"

typedef struct S { u8 pad[0x68]; u32 f68; u8 pad2[0xb8 - 0x6c]; u32 fb8; } S;

f32 func_00a404b8(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x98));
}

f32 func_00a404c0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x9C));
}

f32 func_00a404c8(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xA0));
}

f32 func_00a404d0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xA8)) * 57.295776f;
}

f32 func_00a404e4(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xAC)) * 57.295776f;
}

f32 func_00a404f8(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xB0)) * 57.295776f;
}

s32 func_00a4050c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xB8)) & 0xF;
}

void func_00a40518(S *self, f32 *o, f32 *in)
{
    f32 sgn;
    switch (self->fb8 & 3) {
    case 0: o[0] = 0.0f; o[2] = in[0]; break;
    case 1: o[0] = in[0] * -0.5f; o[2] = -o[0]; break;
    case 2: o[0] = -in[0]; o[2] = 0.0f; break;
    }
    sgn = (self->f68 & 0x200000) ? -1.0f : 1.0f;
    switch (self->fb8 & 0xc) {
    case 0: o[1] = 0.0f; o[3] = in[1] * sgn; break;
    case 4: o[1] = in[1] * (sgn * -0.5f); o[3] = -o[1]; break;
    case 8: o[1] = -(sgn * in[1]); o[3] = 0.0f; break;
    }
}
