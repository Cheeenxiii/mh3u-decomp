#include "types.h"

u8 *func_008959c0(s32, s8);
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern s32 data_00c43360;

u8 *isFlagSet_0057b614(u8 *arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r0;
    u8 temp_r0;
    u8 *var_r0_2;

    temp_r5 = data_00c43360 + 0x18;
    if (!(arg1 & 1)) {
        var_r0_2 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
        if (var_r0_2 != NULL) {
            var_r0_2 = (*(void **)((u8 *)(var_r0_2) + 0xD5C));
            if (var_r0_2 != NULL) {
                if ((arg0 == NULL) || ((*(u8 *)((u8 *)(arg0) + 7)) & 1)) {
                    var_r0_2 = NULL;
                    /* Duplicate return node #8. Try simplifying control flow for better match */
                    return var_r0_2;
                }
                goto block_9;
            }
        }
        return var_r0_2;
    }
block_9:
    temp_r0 = (*(u8 *)((u8 *)(arg0) + 6));
    var_r0 = (*(u8 *)((u8 *)((temp_r5 + (temp_r0 >> 3) + 0x5400)) + 0x308)) & (1 << (temp_r0 & 7));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return (u8 *) var_r0;
}
