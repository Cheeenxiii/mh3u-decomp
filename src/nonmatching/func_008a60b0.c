/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001988c0(u8 *);
s32 func_008eb3e4(u8 *, s32);

s32 func_008a60b0(u8 *arg0, s32 arg1) {
    s32 temp_r0_3;
    s32 var_r4;
    u16 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r4 = 0;
    if ((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 0) {
        temp_r0_2 = (*(u16 *)((u8 *)(temp_r0) + 0x40));
        switch (temp_r0_2) {
        case 0xA9:
        case 0xAA:
        case 0xAD:
        case 0xAC:
block_17:
            if (arg1 == 2) {
                temp_r0_3 = (func_001988c0(arg0) - 0x100) - 0x3A;
                if ((temp_r0_3 != 0) && (temp_r0_3 != 0x33)) {

                } else if (func_008eb3e4(arg0, 1) == 0) {

                } else {
                    goto block_26;
                }
            } else {
block_26:
                var_r4 = 1;
            }
            break;
        case 0xCC:
        case 0xCD:
            goto block_17;
        case 0xAE:
        case 0xCE:
        case 0xAB:
            if ((arg1 != 1) && (arg1 != 2)) {

            } else {
                goto block_26;
            }
            break;
        }
    }
    return var_r4;
}
