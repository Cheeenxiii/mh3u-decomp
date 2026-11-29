#include "types.h"

void func_003a41bc(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r5;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r5 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x2EC));
    if (temp_r5 != 0) {
        var_r4 = 0;
        do {
            temp_r0 = (*(void **)((u8 *)((temp_r5 + (var_r4 * 4))) + 8));
            if (temp_r0 != NULL) {
                temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
                if ((temp_r1 != 2) && (temp_r1 != 1)) {

                } else {
                    (*(s32 (**)(void *))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))(temp_r0);
                }
            }
            var_r4 += 1;
        } while (var_r4 < 7U);
        var_r4_2 = 0;
        do {
            temp_r0_2 = (*(void **)((u8 *)((temp_r5 + (var_r4_2 * 4))) + 0x64));
            if (temp_r0_2 != NULL) {
                temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
                if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

                } else {
                    (*(s32 (**)(void *))((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))(temp_r0_2);
                }
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 3U);
    }
}
