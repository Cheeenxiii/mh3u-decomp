#include "types.h"

s32 func_0085ed50(u8 *, s32);

void func_00988eec(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x75)) = 0;
}

void func_00988ef8(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 temp_r1;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r1_2;

    var_r4 = 0;
    do {
        temp_r0 = (*(void **)((u8 *)((arg0 + (var_r4 * 4))) + 0x14));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                temp_r1_2 = (*(void **)((u8 *)(temp_r0) + 0xD5C));
                if ((*(u8 *)((u8 *)(temp_r1_2) + 0)) != 0) {
                    if (((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1_2) + 0x68))) + 6)) != 1) && ((*(u8 *)((u8 *)(temp_r1_2) + 2)) != 0x11)) {
                        var_r1 = arg1;
                    } else {
                        var_r1 = 0;
                    }
                    func_0085ed50(temp_r0, var_r1);
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x14U);
}

u8 *func_00988f6c(s32 arg0, u32 arg1) {
    u8 *temp_r1;
    u8 *temp_r0;

    if (arg1 < 0x14U) {
        temp_r0 = (*(void **)((u8 *)((arg0 + (arg1 * 4))) + 0x14));
        if (temp_r0 != NULL) {
            temp_r1 = (*(u8 **)((u8 *)(temp_r0) + 0xD5C));
            if ((temp_r1 != NULL) && (*temp_r1 != 0)) {
                return temp_r0;
            }
        }
    }
    return NULL;
}
