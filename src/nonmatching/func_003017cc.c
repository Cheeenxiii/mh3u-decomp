/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findEntryIndex_00a2dd74(s32, s32);
s32 func_0051c5bc(s32, u8);
s32 func_00535c4c(s32, u8 *, s32);
extern s32 data_00c406a0;

s32 func_003017cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    var_r5 = 0;
    var_r0 = arg3;
loop_27:
    if (var_r0 <= arg4) {
        temp_r4 = (*(void **)((u8 *)((arg0 + (var_r0 * 4))) + 0x2AC));
        if ((temp_r4 != NULL) && ((*(s32 *)((u8 *)(temp_r4) + 0x68)) == arg1)) {
            var_r5 = 1;
            switch (arg2) {
            case 7:
                func_0051c5bc(data_00c406a0, (u8) ((var_r0 + arg5) - arg3));
                break;
            case 3:
                temp_r0 = findEntryIndex_00a2dd74(arg0, (*(s32 *)((u8 *)(temp_r4) + 0xFC)));
                if (temp_r0 != NULL) {
                    var_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 0xC));
                    if ((var_r0_2 != 0) && (var_r0_2 != 1)) {
block_12:
                        if ((var_r0_2 != 3) && (var_r0_2 != 0x24)) {

                        } else {
                            var_r2 = 0x24;
                            goto block_24;
                        }
                    } else {
                        var_r2 = 1;
block_24:
                        func_00535c4c(arg0, temp_r4, var_r2);
                    }
                }
                break;
            case 5:
                temp_r0_2 = findEntryIndex_00a2dd74(arg0, (*(s32 *)((u8 *)(temp_r4) + 0xFC)));
                if (temp_r0_2 != NULL) {
                    var_r0_2 = (*(s32 *)((u8 *)(temp_r0_2) + 0xC));
                    if ((var_r0_2 != 0) && (var_r0_2 != 1)) {
                        goto block_12;
                    }
                    var_r2 = 2;
                    goto block_24;
                }
                break;
            }
        } else {
            var_r0 += 1;
            goto loop_27;
        }
    }
    return var_r5;
}
