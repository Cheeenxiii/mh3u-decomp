/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcAttrFlag */
#include "types.h"

s32 uEnemy_calcAttrFlag(s32 arg0) {
    u8 *temp_r3;
    s32 temp_r1;
    s32 var_r0;
    u8 temp_r2;

    temp_r3 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(s32 *)((u8 *)(temp_r3) + 0x8C));
    temp_r2 = (*(u8 *)((u8 *)(temp_r3) + 0xDC));
    if (temp_r1 & 1) {
        var_r0 = 4;
    } else {
        var_r0 = 8;
    }
    if (temp_r1 & 0x10) {
        if (temp_r2 == 1) {
            var_r0 |= 0xC0;
            if ((*(u8 *)((u8 *)(temp_r3) + 0xDD)) != 1) {
                var_r0 |= 0x200;
            }
        } else {
            if (temp_r2 == 2) {
                var_r0 |= 0x80;
            } else {
                var_r0 |= 0x40;
            }
            var_r0 |= 0x200;
        }
    } else {
        if (temp_r1 & 0x1000) {
            var_r0 |= 0x40;
        } else if (temp_r1 & 0x2000) {
            var_r0 |= 0x80;
        }
        if (temp_r2 == 1) {
            if ((*(u8 *)((u8 *)(temp_r3) + 0xDD)) != 1) {
                var_r0 |= 0x200;
            }
        } else {
            var_r0 |= 0x200;
        }
    }
    if (!(temp_r1 & 0x100) || (temp_r2 != 4)) {
        var_r0 |= 0x800;
    }
    if (temp_r1 & 1) {
        if ((*(u8 *)((u8 *)(temp_r3) + 0xDF)) != 0xB) {
            if ((*(u8 *)((u8 *)(temp_r3) + 0xDF)) != 0xE) {
                var_r0 |= 0x1000;
            }
        }
    }
    return var_r0;
}
