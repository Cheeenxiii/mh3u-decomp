/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008413a8(s32 arg0, s32 arg1, s32 arg2);
s32 checkState_00853d20(u8 *arg0) {
    u8 temp_r1_2;
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0x1A48);
    temp_r2 = LD(u8, temp_r1, 0xDC);
    switch (temp_r2) {
    default:
        func_008413a8((s32) arg0, 0xB, 0x14);
        break;
    case 1:
        temp_r1_2 = LD(u8, temp_r1, 0xDD);
        if (temp_r1_2 == 2) {
            func_008413a8((s32) arg0, 0xB, 0x18);
        } else {
            if (temp_r1_2 != 1) {
            case 3:
                func_008413a8((s32) arg0, 0xB, 0x15);
            } else {
                func_008413a8((s32) arg0, 0xB, 0x19);
            }
        }
        break;
    case 2:
        func_008413a8((s32) arg0, 0xB, 0x16);
        break;
    case 4:
        func_008413a8((s32) arg0, 0xB, 0x17);
        break;
    }
    return 1;
}
