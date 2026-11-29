/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handlePlayerState */
#include "types.h"

s32 func_0082bf70(s32 arg0);
s32 func_00838c48(s32 arg0);
s32 func_00838d04(s32 arg0);
s32 func_0083bbd4(s32 arg0);
void func_008413a8(s32 arg0, s32 arg1, s32 arg2);
void func_0085531c(s32 arg0, s32 arg1);
void uEm046_playMotionByState(s32 arg0, s32 arg1);

s32 func_0084cbd8(s32 arg0) {
    s32 iVar3;
    s32 *temp_r0_2;

    if (func_0083bbd4(arg0) != 0) {
        func_008413a8(arg0, 0xA, 0xB9);
        return 1;
    }
    if (func_00838c48(arg0) != 0) {
        iVar3 = func_00838d04(arg0);
        if (iVar3 == 0) {
            func_008413a8(arg0, 0xA, 0xE6);
        } else if (iVar3 == 1) {
            func_008413a8(arg0, 0xA, 0xEC);
        } else {
            return 0;
        }
        return 1;
    }
    temp_r0_2 = *(s32 **)(arg0 + 0x1A48);
    if (func_0082bf70(arg0) != 0) {
        if ((~temp_r0_2[0x229] & 0x2000) == 0) {
            func_008413a8(arg0, 0xA, 0x9A);
        } else {
            func_0085531c(arg0, 1);
            func_008413a8(arg0, 0xA, 0x9E);
        }
    } else {
        u8 cVar1 = *(u8 *)((s32)temp_r0_2 + 0xDC);
        if (cVar1 == 1 || cVar1 == 3) {
            if ((~temp_r0_2[0x229] & 0x800) == 0) {
                func_008413a8(arg0, 0xA, 0x80);
            } else {
                uEm046_playMotionByState(arg0, 1);
            }
        } else if (cVar1 == 2) {
            func_008413a8(arg0, 0xA, 0x89);
        } else if (cVar1 == 4) {
            if ((~temp_r0_2[0x229] & 0x1000) == 0) {
                func_008413a8(arg0, 0xA, 0x93);
            } else {
                func_0085531c(arg0, 1);
                func_008413a8(arg0, 0xA, 0x97);
            }
        } else {
            func_008413a8(arg0, 0xA, 0x7A);
        }
    }
    return 1;
}
