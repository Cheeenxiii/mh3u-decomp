/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDCockpitItem_setId(s32, u8, s32);

void setState_002b5b1c(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0;
    u8 var_r1;

    switch (arg2) {
    case 0:
    case 1:
        var_r1 = 1;
block_11:
        if ((*(u8 *)((u8 *)(arg0) + 0x500)) != var_r1) {
            temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x238));
            if (temp_r0 != 0) {
                uIDCockpitItem_setId(temp_r0, var_r1, 0);
                (*(u8 *)((u8 *)(arg0) + 0x500)) = var_r1;
                return;
            }
        }
        return;
    case 2:
        var_r1 = 3;
        goto block_11;
    case 3:
        if ((*(u8 *)((u8 *)(arg1) + 2)) != 0) {
            var_r1 = 4;
        } else {
            var_r1 = 2;
        }
        goto block_11;
    }
}
