/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: propagateFlags */
void func_004fb874(u8 *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r3;
    u32 temp_r5;
    u32 var_r4;
    u8 *temp_r2;
    u8 *var_r2;

loop_1:
    temp_r5 = *(u32 *)((u8 *)(arg0) + 0x10);
    var_r4 = 0;
    if (temp_r5 > 0U) {
loop_2:
        if (*(u8 *)(arg1 + var_r4) != 0) {
            temp_r2 = *(u8 **)(*(s32 *)((u8 *)(arg0) + 0x14) + (var_r4 * 4));
            temp_ip = (s32)(temp_r2 + 8);
            var_r2 = *(u8 **)((u8 *)(temp_r2) + 0xC);
            if ((s32)var_r2 != temp_ip) {
loop_4:
                if (*(u8 *)((u8 *)(var_r2) + 0xC) == 1) {
                    temp_r3 = *(s32 *)((u8 *)(*(u8 **)((u8 *)(var_r2) + 8)) + 0x14);
                    if (*(u8 *)(arg1 + temp_r3) == 0) {
                        *(u8 *)(arg1 + temp_r3) = 1;
                        goto loop_1;
                    }
                }
                var_r2 = *(u8 **)((u8 *)(var_r2) + 4);
                if ((s32)var_r2 == temp_ip) {
                    goto block_8;
                }
                goto loop_4;
            }
        }
block_8:
        var_r4 += 1;
        if (temp_r5 > var_r4) {
            goto loop_2;
        }
    }
}
