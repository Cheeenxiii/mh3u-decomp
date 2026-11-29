#include "types.h"

s32 func_001056f0(s32 arg0, s32 arg1);
extern s32 data_00b45cd0;

u8 *findNodeByKey(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *var_r0;
    u8 *var_r4;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x24));
    if (var_r4 != NULL) {
loop_1:
        temp_r0 = (*(u8 *(**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x14))(var_r4);
        temp_r1 = (*(s32 *)((u8 *)(arg2) + 4));
        if ((*(s32 *)((u8 *)(temp_r0) + 4)) != temp_r1) {
            var_r0 = (*(void **)((u8 *)(temp_r0) + 0x10));
            if (var_r0 != NULL) {
loop_3:
                if ((*(s32 *)((u8 *)(var_r0) + 4)) != temp_r1) {
                    var_r0 = (*(void **)((u8 *)(var_r0) + 0x10));
                    if (var_r0 == NULL) {
                        goto block_10;
                    }
                    goto loop_3;
                }
                goto block_6;
            }
            goto block_10;
        }
block_6:
        temp_r0_2 = (*(s32 *)((u8 *)(var_r4) + 4));
        if (temp_r0_2 != 0) {
            var_r0_2 = func_001056f0(arg1, temp_r0_2 + 8);
        } else {
            var_r0_2 = func_001056f0(arg1, (s32) &data_00b45cd0);
        }
        if (var_r0_2 != 0) {
block_10:
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x14));
            if (var_r4 == NULL) {
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return NULL;
            }
            goto loop_1;
        }
        return var_r4;
    }
    return NULL;
}
