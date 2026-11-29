/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0052615c(s32, s8);
s32 func_0063c904(s32, u8 *, s32);
s32 func_0063f518(s32, u8 *, s32);
s32 uPlayer_isJointNoEqual(u8 *, s32, s32);
extern s32 data_00c406a0;
extern s32 data_00c42538;

void func_008cc1ec(u8 *arg0) {
    s32 temp_r1_2;
    s32 var_r4;
    u16 temp_r1;

    if (uPlayer_isJointNoEqual(arg0, 0, 0x7E) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0052615c(data_00c406a0, (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3C)));
    temp_r1 = (*(u16 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0x564));
    if (temp_r1 != 0x4F) {
        if ((temp_r1 != 0x50) && (temp_r1_2 = (temp_r1 - 0x300) - 0xF7, (temp_r1_2 != 0))) {
            if (temp_r1_2 == 4) {
                goto block_9;
            }
        } else {
            func_0063f518(data_00c42538, arg0, 1);
        }
    } else {
block_9:
        if (var_r4 == 0) {
            func_0063c904(data_00c42538, arg0, 0);
        }
    }
}
