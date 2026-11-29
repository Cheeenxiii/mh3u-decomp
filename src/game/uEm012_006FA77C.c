#include "types.h"

s32 func_00332d8c(u8 *, s32, s32);
u32 func_008559a4(s32, s32);
s32 func_0082c4c8(s32 arg0);
void func_0083c7a0(s32 arg0, s32 arg1, s32 arg2, f32 farg0);
f32 func_00845b54(s32 arg0);

s32 uEm012_vf39(s32 arg0, u8 *arg1) {
    s32 var_r4;
    s32 var_r7;
    s32 var_z;
    u16 temp_r0_2;
    u8 temp_r0;

    var_r7 = -1;
    var_r4 = 0;
    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 3));
    if ((temp_r0 != 0xC) && (temp_r0 != 0xE)) {
        if (func_008559a4(arg0, 0) >= 2U) {
            var_r4 = 1;
        }
        if ((*(u16 *)((u8 *)(arg1) + 8)) == 3) {
            temp_r0_2 = (*(u16 *)((u8 *)(arg1) + 0xA));
            if (temp_r0_2 != 1) {
                if ((temp_r0_2 != 2) && (var_z = temp_r0_2 == 4, (temp_r0_2 != 4))) {

                } else {
                    var_z = var_r4 == 0;
                }
                if (!var_z) {
                    goto block_15;
                }
            } else if (var_r4 == 0) {
                goto block_15;
            }
        } else {
block_15:
            var_r7 = func_00332d8c(arg1, arg0, 0xFF);
        }
    }
    return var_r7;
}

void uEm012_vf59(u8 *self) {
    if (func_0082c4c8((s32) self) != 0) {
        func_0083c7a0((s32) self, (s32) ((f32) (*(s32 *)((u8 *)((*(void **)((u8 *)(self) + 0x1A48))) + 0x7FC)) * 0.05f), 1, func_00845b54((s32) self) - 0.05f);
    }
}
