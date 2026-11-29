#include "types.h"

s32 uEnemy_calcAttrFlag(s32 arg0) {
    s32 temp_r1;
    s32 var_r0;
    u8 temp_r1_2;
    
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(s32 *)((u8 *)(temp_r3) + 0x8C));
    
    if (temp_r1 & 1) {
        var_r0 = 4;
    } else {
        var_r0 = 8;
    }
    if (temp_r1 & 0x10) {
        if (((u8)((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)))) == 1) {
            var_r0 |= 0xC0;
            goto block_15;
        }
        if (((u8)((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)))) != 2) {
            var_r0 |= 0x40;
        } else {
            var_r0 |= 0x80;
        }
        goto block_16;
    }
    if (temp_r1 & 0x1000) {
        var_r0 |= 0x40;
    } else if (temp_r1 & 0x2000) {
        var_r0 |= 0x80;
    }
    if (((u8)((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)))) == 1) {
block_15:
        if ((*(u8 *)((u8 *)(temp_r3) + 0xDD)) != 1) {
            goto block_16;
        }
    } else {
block_16:
        var_r0 |= 0x200;
    }
    if (!(temp_r1 & 0x100) || (((u8)((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)))) != 4)) {
        var_r0 |= 0x800;
    }
    if (temp_r1 & 1) {
        temp_r1_2 = (*(u8 *)((u8 *)(temp_r3) + 0xDF));
        if (temp_r1_2 != 0xB) {
            if (temp_r1_2 != 0xE) {
                var_r0 |= 0x1000;
            }
            return var_r0;
        }
    }
    return var_r0;
}
