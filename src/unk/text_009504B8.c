#include "types.h"

typedef struct Obj { u8 pad[0xb4]; u32 flags; } Obj;

void func_009504b8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1;
    else
        self->flags &= ~1;
}

void func_009504d0(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xB0)) = (s32) ((0xFFFFFF & (arg1 << 8)) | ((*(s32 *)((u8 *)(arg0) + 0xB0)) & ~0xFF0000 & ~0xFF00));
}

void func_009504f0(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xB0)) = arg1;
}

void func_009504f8(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0xB8)) = farg0;
}
