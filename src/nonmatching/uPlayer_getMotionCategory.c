/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001988c0(u8 *);

s32 uPlayer_getMotionCategory(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 var_r4;
    u16 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r4 = 0;
    if ((*(u8 *)((u8 *)(temp_r0) + 0x3E)) != 4) {
        return 0;
    }
    temp_r0_2 = (*(u16 *)((u8 *)(temp_r0) + 0x40));
    switch (temp_r0_2) {
    case 0x6:
    case 0x9:
    case 0x3E:
    case 0x55:
    case 0x41:
    case 0xF:
    case 0x1D:
block_31:
        var_r4 = 2;
        break;
    case 0x10:
    case 0x16:
    case 0x48:
    case 0x4E:
    case 0x44:
    case 0x1E:
    case 0xC:
block_33:
        var_r4 = 3;
        break;
    case 0x47:
        goto block_31;
    case 0x56:
        goto block_33;
    case 0x43:
    case 0xB:
        var_r4 = 1;
        break;
    }
    temp_r0_3 = func_001988c0(arg0);
    temp_r1 = temp_r0_3 - 0x498;
    if (temp_r0_3 != 0x498) {
        if (temp_r0_3 <= 0x498) {
            temp_r0_4 = (temp_r0_3 - 0x400) - 0x67;
            if ((temp_r0_4 != 0) && (temp_r0_4 != 1) && (temp_r0_4 != 5)) {

            } else {
                goto block_44;
            }
        } else if ((temp_r1 != 1) && (temp_r1 != 0xA)) {

        } else {
            goto block_44;
        }
    } else {
block_44:
        var_r4 = 0;
    }
    return var_r4;
}
