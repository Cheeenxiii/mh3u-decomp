/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_00192dd8(s32, s32);
extern s32 data_00c3a740;
extern u8 *data_00c3b978;

u8 getButtonState_0063058c(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u8 var_r0;
    u8 *temp_ip;
    u8 *temp_r3;

    var_r0 = 0;
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) {
        temp_r3 = (*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398));
        if (temp_r3 != NULL) {
            temp_ip = (*(void **)((u8 *)(temp_r3) + 0x3C));
            if (temp_ip != NULL) {
                if (arg1 >= 0x20U) {
                    if (arg2 == 0) {
                        var_r0_3 = (*(s32 *)((u8 *)(temp_ip) + 0x268));
                    } else if (arg2 != 1) {
                        var_r0_3 = (*(s32 *)((u8 *)(temp_ip) + 0x270));
                    } else {
                        var_r0_3 = (*(s32 *)((u8 *)(temp_ip) + 0x26C));
                    }
                    goto block_14;
                }
                if ((*(u16 *)((u8 *)(temp_r3) + 0x350)) == arg1) {
                    var_r0_4 = 0;
                    goto block_27;
                }
                if ((*(u16 *)((u8 *)(temp_r3) + 0x352)) == arg1) {
                    var_r0_4 = 1;
                    goto block_27;
                }
                if ((*(u16 *)((u8 *)(temp_r3) + 0x354)) == arg1) {
                    var_r0_4 = 2;
                    goto block_27;
                }
                if ((*(u16 *)((u8 *)(temp_r3) + 0x356)) == arg1) {
                    var_r0_4 = 3;
                    goto block_27;
                }
                if ((*(u16 *)((u8 *)(temp_r3) + 0x358)) == arg1) {
                    var_r0_4 = 4;
block_27:
                    if (arg2 == 0) {
                        var_r0 = *(temp_r3 + (var_r0_4 + 0x300 + 0x5A));
                        /* Duplicate return node #15. Try simplifying control flow for better match */
                        return var_r0;
                    }
                    if (arg2 != 1) {
                        var_r0_2 = var_r0_4 + 0x364;
                    } else {
                        var_r0_2 = var_r0_4 + 0x300 + 0x5F;
                    }
                    return *(temp_r3 + var_r0_2);
                }
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_r0;
            }
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg1 >= 0x20U) {
        var_r0_3 = (s32) func_00192dd8(data_00c3a740, arg2);
block_14:
        var_r0 = (u8) var_r0_3;
    }
    return var_r0;
}
