/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00535f7c(u8 *, u8 *, s32);
s32 setString_00535ba4(u8 *, u8 *, s32);

void func_009a34b0(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 *var_r1_4;
    u8 *var_r1_5;
    u8 *var_r1_6;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0xF8));
    if (temp_r0 != NULL) {
        var_r1 = *temp_r0;
    } else {
        var_r1 = NULL;
    }
    func_00535f7c(arg0, var_r1, 0);
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0xF8));
    if (temp_r0_2 != NULL) {
        var_r1_2 = (*(void **)((u8 *)(temp_r0_2) + 4));
    } else {
        var_r1_2 = NULL;
    }
    func_00535f7c(arg0, var_r1_2, 0);
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0xF8));
    if (temp_r0_3 != NULL) {
        temp_r5 = (*(void **)((u8 *)(temp_r0_3) + 0));
        if (temp_r5 != NULL) {
            temp_r0_4 = (*(void **)((u8 *)(temp_r5) + 0xF4));
            if (temp_r0_4 != NULL) {
                var_r1_3 = (*(void **)((u8 *)(temp_r0_4) + 8));
            } else {
                var_r1_3 = NULL;
            }
            setString_00535ba4(arg0, var_r1_3, 0);
            temp_r0_5 = (*(void **)((u8 *)(temp_r5) + 0xF4));
            if (temp_r0_5 != NULL) {
                var_r1_4 = (*(void **)((u8 *)(temp_r0_5) + 0xC));
            } else {
                var_r1_4 = NULL;
            }
            setString_00535ba4(arg0, var_r1_4, 0);
            if ((*(void ***)((u8 *)(arg0) + 0xF8)) != NULL) {
                goto block_15;
            }
        } else {
block_15:
            temp_r5_2 = (*(void **)((u8 *)((*(void ***)((u8 *)(arg0) + 0xF8))) + 4));
            if (temp_r5_2 != NULL) {
                temp_r0_6 = (*(void **)((u8 *)(temp_r5_2) + 0xF4));
                var_r1_5 = temp_r0_6;
                if (var_r1_5 != NULL) {
                    var_r1_5 = (*(void **)((u8 *)(temp_r0_6) + 8));
                }
                setString_00535ba4(arg0, var_r1_5, 0);
                temp_r0_7 = (*(void **)((u8 *)(temp_r5_2) + 0xF4));
                if (temp_r0_7 != NULL) {
                    var_r1_6 = (*(void **)((u8 *)(temp_r0_7) + 0xC));
                } else {
                    var_r1_6 = NULL;
                }
                setString_00535ba4(arg0, var_r1_6, 0);
            }
        }
    }
}
