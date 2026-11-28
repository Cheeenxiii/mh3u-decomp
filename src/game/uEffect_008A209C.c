#include "types.h"

s32 uBaseEffect_vf32();
s32 uEffect_createUnit(u8 *, s32);

void uEffect_vf32(u8 *arg0) {
    u32 tmp;
    u16 *p;
    uBaseEffect_vf32();
    tmp = *(u32 *)(arg0 + 0xF0) | 0x100000;
    *(u32 *)(arg0 + 0xF0) = tmp;
    p = (u16 *)(arg0 + 0x1B4);
    tmp = *(u32 *)p;
    *p = (u16)(tmp >> 0x10);
}

void uEffect_vf28(u8 *arg0) {
    u8 *var_r4;

    if (((*(s32 *)((u8 *)(arg0) + 0x204)) & 0xF) == 1) {
        uEffect_createUnit(arg0, 1);
    }
    var_r4 = (*(void **)((u8 *)(arg0) + 0x1F0));
    if (var_r4 != NULL) {
        do {
            (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x2C))(var_r4, 1);
            var_r4 = (*(void **)((u8 *)(var_r4) + 8));
        } while (var_r4 != NULL);
    }
}
