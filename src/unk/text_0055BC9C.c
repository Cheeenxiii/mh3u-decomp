#include "types.h"

typedef struct S { u8 pad[0x404]; u32 f404; } S;
s32 readRingBuffer_0098c1b4(s32, s32, s32 *);
extern s32 data_00ca8944;

u32 func_0055bc9c(u8 *self)
{
    return (*(u32 *)(self + 0x404) & ~0xf) + 0x80;
}

u32 func_0055bcac(S *self)
{
    return self->f404 & ~0xfu;
}

void allocMemory_0055bcb8(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = ((u32) (arg1 + 0xF00 + 0xFF) >> 0xC) << 0xC;
    sp0 = temp_r1;
    var_r0 = readRingBuffer_0098c1b4(data_00ca8944, temp_r1, &sp0);
    (*(s32 *)((u8 *)(arg0) + 0x14)) = var_r0;
    if (var_r0 != 0) {
        var_r0 += sp0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x18)) = var_r0;
}
