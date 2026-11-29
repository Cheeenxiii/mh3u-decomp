#include "types.h"

typedef struct S { u8 pad[0x6d]; u8 b6d; u8 pad2[2]; s32 f70; } S;

void func_009821e0(void *unused, S *p, u8 b, s32 v)
{
    p->f70 = v;
    p->b6d = b;
}

s32 func_009821ec(s32 arg0, u8 *arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg1) + 0x20)) & arg2;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_009821fc(s32 arg0, u8 *arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = (*(u8 *)((u8 *)(arg1) + 0x6B)) & arg2;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
