#include "types.h"

typedef struct Obj { u8 pad[0xb4]; u32 flags; } Obj;

void func_009514a4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x60)) = (s32) ((0x0F000000 & (arg1 << 0x18)) | ((*(s32 *)((u8 *)(arg0) + 0x60)) & ~0x0F000000));
}

void func_009514c0(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x60)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x60)) & ~0xF0000000) | (arg1 << 0x1C));
}

void func_009514d4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}
