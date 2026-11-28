/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0082bf70();
s32 func_00838c48(u8 *);
s32 func_00838d04();
s32 func_0083bbd4();
s32 func_0083c358(u8 *, s32);
s32 func_008413a8(u8 *, s32, s32);
s32 func_0085531c(u8 *, s32);
s32 uEm046_playMotionByState(u8 *, s32);

s32 uEm046_selectMotion(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0_2;

    if (func_0083bbd4() != 0) {
        func_008413a8(arg0, 0xA, 0xBC);
        goto block_27;
    }
    if (func_00838c48(arg0) != 0) {
        temp_r0 = func_00838d04();
        if (temp_r0 != 0) {
            if (temp_r0 != 1) {
                var_r0 = 0;
            } else {
                func_008413a8(arg0, 0xA, 0xEF);
                goto block_27;
            }
        } else {
            func_008413a8(arg0, 0xA, 0xE9);
            goto block_27;
        }
    } else {
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x1A48));
        if (func_0082bf70() != 0) {
            if (0x2000 & ~(*(s32 *)((u8 *)(temp_r0_2) + 0x8A4))) {
                func_0085531c(arg0, 0x10);
                func_008413a8(arg0, 0xA, 0x9E);
            } else {
                func_008413a8(arg0, 0xA, 0x9D);
            }
        } else {
            temp_r1 = (*(u8 *)((u8 *)(temp_r0_2) + 0xDC));
            switch (temp_r1) {
            default:
                temp_r0_3 = func_0083c358(arg0, 9);
                if (temp_r0_3 != 0) {
                    if (temp_r0_3 != 1) {
                        func_008413a8(arg0, 0xA, 0x7D);
                    } else {
                        func_008413a8(arg0, 0xA, 0x7F);
                    }
                } else {
                    func_008413a8(arg0, 0xA, 0x7E);
                }
                break;
            case 1:
            case 3:
                if (0x800 & ~(*(s32 *)((u8 *)(temp_r0_2) + 0x8A4))) {
                    uEm046_playMotionByState(arg0, 0x10);
                } else {
                    func_008413a8(arg0, 0xA, 0x83);
                }
                break;
            case 2:
                func_008413a8(arg0, 0xA, 0x8C);
                break;
            case 4:
                if (0x1000 & ~(*(s32 *)((u8 *)(temp_r0_2) + 0x8A4))) {
                    func_0085531c(arg0, 0x10);
                    func_008413a8(arg0, 0xA, 0x97);
                } else {
                    func_008413a8(arg0, 0xA, 0x96);
                }
                break;
            }
        }
block_27:
        var_r0 = 1;
    }
    return var_r0;
}
