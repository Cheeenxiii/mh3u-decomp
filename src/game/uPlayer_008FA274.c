#include "types.h"

s32 func_008a60b0(u8 *, s32);
s32 isFlagSet_008f2bf0(u8 *, s32, s32);
s32 func_00a39894(u8 *);
typedef struct D { u8 p[0x1c8]; u32 flags[8]; } D;
typedef struct P { u8 p[0xd5c]; D *d; } P;

void func_008fa274(u8 *arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x6D8)) = 1;
}

s32 func_008fa284(u8 *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 1;
    if (func_00a39894(arg0) == 0) {
        var_r4 = 0;
    }
    if (func_008a60b0(arg0, 1) == 0) {
        var_r4 = 0;
    }
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xDF0)) != 0) {
        var_r4 = 0;
    }
    if ((isFlagSet_008f2bf0(arg0, 0x37, -1) | arg1) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}

void uPlayer_setFlag(P *self, s32 i) {
    self->d->flags[i / 32] |= 1 << (i & 0x1f);
}
