#include "types.h"
#include "ptr.h"

u8 *func_00892ffc(s32);
extern s32 data_00c40738;
s32 isFlag(u8 *self, s32 arg1);
extern P(u8) data_00c43360;

s32 func_005f82c0(void *self, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = func_00892ffc(data_00c40738);
    if (temp_r0 != NULL) {
        if (arg3 & ~(*(u8 *)(temp_r0 + 6))) {
            return 0;
        }
    }
    return 1;
}

s32 isButtonPressed_005f82f8(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 *temp_r5;

    temp_r5 = data_00c43360 + 0x18;
    var_r0 = isFlag(data_00c43360, 0x1A);
    if (var_r0 != 0) {
        if (LD(u8, temp_r5 + (arg1 * 0xC) + 0x5800, 0x344) == 2) {
            return 0;
        }
        if (arg1 != 1) {
            if (arg1 == 2) {
                var_r0 = isFlag(data_00c43360, 0x26);
                if (var_r0 != 0) {
                    goto block_8;
                }
            } else {
                goto block_8;
            }
        } else {
            var_r0 = isFlag(data_00c43360, 0x21);
            if (var_r0 != 0) {
block_8:
                var_r0 = 1;
            }
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
