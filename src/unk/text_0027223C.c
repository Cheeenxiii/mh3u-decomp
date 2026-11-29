#include "types.h"

typedef struct Obj { u8 pad[0x44]; u32 flags; } Obj;
s32 func_0097dff4(s32);
s32 func_0097e030();

void func_0027223c(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x1CC));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 1;
    } else {
        var_r1 = temp_r1 & ~1;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x1CC)) = var_r1;
}

void func_00272258(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x18C)) = farg0;
}

void func_00272264(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x188)) = farg0;
}

void func_00272270(u8 *arg0, u32 arg1) {
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x184)) = (f32) arg1;
}

void func_00272284(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x44));
    if (arg1 != 0) {
        var_r1 = temp_r1 & ~8;
    } else {
        var_r1 = temp_r1 | 8;
    }
    (*(s32 *)((u8 *)(arg0) + 0x44)) = var_r1;
}

void func_0027229c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16;
    else
        self->flags &= ~16;
}

void func_002722b4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}

void func_002722cc(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x3C));
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(arg0) + 0x3C)) = 0;
        }
        if (arg1 != 0) {
            func_0097dff4(arg1);
        }
        (*(s32 *)((u8 *)(arg0) + 0x3C)) = arg1;
    }
}
