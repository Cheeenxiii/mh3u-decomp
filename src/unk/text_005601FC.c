#include "types.h"

typedef struct S { u8 pad[0x400]; u32 f404; } S;
s32 readRingBuffer_0098c1b4(s32, s32, s32 *);
extern s32 data_00ca8944;

u32 func_005601fc(u8 *self)
{
    return (*(u32 *)(self + 0x400) & ~0xf) + 0x10;
}

u32 clearStateFlags(S *self)
{
    return self->f404 & ~0xfu;
}
