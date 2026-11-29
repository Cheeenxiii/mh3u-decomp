/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm007.h"

s32 uEnemy_vf38();

void uEm007_vf38(s32 arg0, u8 *arg1) {
    s16 var_r0;
    u16 temp_r1;

    uEnemy_vf38();
    if ((*(u16 *)((u8 *)(arg1) + 8)) == 3) {
        temp_r1 = (*(u16 *)((u8 *)(arg1) + 0xA));
        var_r0 = 0x105;
        switch (temp_r1) {
        case 0x36:
            var_r0 = 0x61;
        case 0x37:
        case 0x28:
        case 0x7:
block_22:
            (*(s16 *)((u8 *)(arg1) + 0x3A)) = var_r0;
            (*(s16 *)((u8 *)(arg1) + 0x38)) = 7;
            break;
        case 0x6:
        case 0x16:
            var_r0 = 0x18;
            goto block_22;
        case 0x29:
        case 0x56:
        case 0x58:
            var_r0 = 0x104;
            goto block_22;
        case 0x55:
        case 0x53:
        case 0x17:
            var_r0 = 0x17;
            goto block_22;
        }
    }
}
