#include "types.h"

void func_00755590(s32 arg0);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);
void func_0083f5a8(s32 arg0);
void uEm022_vf48(u8 *self, s32 arg1) {
    switch (arg1) {
    case 1:
        break;
    case 0:
        func_0082fe88((s32) self, 4);
        func_0083bb88((s32) self, 6, 0x20);
        func_0083f5a8((s32) self);
        break;
    case 3:
        func_0082fe88((s32) self, 4);
        func_0083bb88((s32) self, 6, 0x16);
        func_00755590((s32) self);
        func_0083f5a8((s32) self);
        break;
    }
    (*(s8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0x8B5)) = 1;
}
