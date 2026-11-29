#include "types.h"

s32 func_008eb3e4(u8 *, s32, f32, f32);
s32 uPlayer_isJointNoEqual(u8 *, s32, s32);
void func_009184ac(u8 *self);

s32 func_008e0dfc(u8 *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) == 1) && (((uPlayer_isJointNoEqual(arg0, 4, 6) != 0) && (func_008eb3e4(arg0, 3, 50.0f, 76.0f) == 0)) || ((uPlayer_isJointNoEqual(arg0, 4, 7) != 0) && (func_008eb3e4(arg0, 3, 50.0f, 76.0f) == 0)) || ((uPlayer_isJointNoEqual(arg0, 4, 0x18) != 0) && (func_008eb3e4(arg0, 3, 66.0f, 99.0f) == 0)) || ((uPlayer_isJointNoEqual(arg0, 4, 0x19) != 0) && (func_008eb3e4(arg0, 3, 66.0f, 99.0f) == 0)))) {
        var_r4 = 0;
    }
    return var_r4;
}

s32 func_008e0f30(u8 *arg0) {
    s32 var_z;
    u8 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r0_2 = (*(u8 *)((u8 *)((temp_r0 + 0x1400)) + 0x68));
    if (((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 0xC) && (var_z = temp_r0_2 == 2, (temp_r0_2 == 2))) {

    } else {
        var_z = temp_r0_2 == 3;
    }
    if (!var_z) {
        func_009184ac(arg0);
        temp_r0_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
        if ((u32) ((u16) (((*(s32 *)((u8 *)(temp_r0_3) + 0x178)) - (*(s32 *)((u8 *)(temp_r0_3) + 0x118))) + 0x10000) - 0x6000) <= 0x4000U) {
            return 1;
        }
    }
    return 0;
}
