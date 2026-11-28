/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setMotion */
#include "types.h"
#include "game/uEm041.h"

extern u8 DAT_00854780[];

u8 func_0082bf70(s32 arg0);
s32 func_00838c48(s32 arg0);
s32 func_00838d04(s32 arg0);
s32 func_0083bbd4(s32 arg0, s32 arg1, u32 arg2);
void func_008413a8(s32 arg0, s32 arg1, s32 arg2);

s32 func_008545f0(uEm041 *arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 *temp_r0_2;

    if (func_0083bbd4((s32)arg0, arg1, arg2) != 0) {
        func_008413a8((s32)arg0, 0xA, 0xB7);
    } else if (func_00838c48((s32)arg0) != 0) {
        temp_r0 = func_00838d04((s32)arg0);
        if (temp_r0 == 0) {
            func_008413a8((s32)arg0, 0xA, 0xE4);
        } else if (temp_r0 == 1) {
            func_008413a8((s32)arg0, 0xA, 0xEA);
        } else {
            return 0;
        }
    } else if (func_0082bf70((s32)arg0) != 0) {
        func_008413a8((s32)arg0, 0xA, 0xA7);
    } else {
        temp_r0_2 = *(u8 **)(DAT_00854780 + (s32)arg0);
        temp_r1 = temp_r0_2[0xDC];
        switch (temp_r1) {
        case 1:
            temp_r0_3 = temp_r0_2[0xDD];
            if (temp_r0_3 == 2) {
                func_008413a8((s32)arg0, 0xA, 0xA4);
            } else if (temp_r0_3 == 1) {
                func_008413a8((s32)arg0, 0xA, 0xA5);
            } else {
                return 0;
            }
            break;
        case 2:
            func_008413a8((s32)arg0, 0xA, 0xA2);
            break;
        case 3:
            return 0;
        case 4:
            func_008413a8((s32)arg0, 0xA, 0xA3);
            break;
        default:
            func_008413a8((s32)arg0, 0xA, 0xA0);
            break;
        }
    }

    return 1;
}
