#include "types.h"

f32 calcLog10_00a45f30(f32 farg0);

f32 func_00a3e520(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 8));
}

s8 func_00a3e528(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0x11));
}

void func_00a3e530(void *arg0, u32 **arg1)
{
    u32 *r1;
    u8 *r0;
    f32 s0;

    r0 = arg0;
    r1 = *arg1;
    *(u32 *)(r0 + 0) = *(u32 *)((u8 *)r1 + 0x38);
    *(u32 *)(r0 + 4) = *(u32 *)((u8 *)r1 + 0x3c);
    *(u32 *)(r0 + 8) = *(u32 *)((u8 *)r1 + 0x40);
    s0 = 0.0f;
    *(f32 *)(r0 + 0xc) = s0;
}

f32 func_00a3e55c(void **arg0, s32 arg1) {
    f32 var_s0;

    var_s0 = (*(f32 *)((u8 *)(*arg0) + 0xDC));
    if (arg1 != 0) {
        if (var_s0 == 0.0f) {
            return -96.0f;
        }
        var_s0 = calcLog10_00a45f30(var_s0) * 20.0f;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_s0;
    }
    return var_s0;
}

s32 func_00a3e5a0(void **arg0) {
    return (*(s32 *)((u8 *)(*arg0) + 0x78));
}

f32 func_00a3e5ac(void **arg0, s32 arg1) {
    f32 var_s0;

    var_s0 = (*(f32 *)((u8 *)(*arg0) + 0x70));
    if (arg1 != 0) {
        if (var_s0 == 0.0f) {
            return -96.0f;
        }
        var_s0 = calcLog10_00a45f30(var_s0) * 20.0f;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_s0;
    }
    return var_s0;
}
