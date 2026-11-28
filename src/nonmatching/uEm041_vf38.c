/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uEnemy_vf38();

void uEm041_vf38(u8 *arg1) {
    s16 var_r0;
    u16 temp_r1;

    uEnemy_vf38();
    if ((*(u16 *)((u8 *)(arg1) + 8)) == 3) {
        temp_r1 = (*(u16 *)((u8 *)(arg1) + 0xA));
        var_r0 = 0x10D;
        switch (temp_r1) {
        case 0x26:
        case 0x29:
        case 0x44:
            var_r0 = 0x17;
        case 0x30:
        case 0x16:
            (*(s16 *)((u8 *)(arg1) + 0x38)) = 7;
            (*(s16 *)((u8 *)(arg1) + 0x3A)) = var_r0;
            return;
        case 0x48:
            /* Duplicate return node #13. Try simplifying control flow for better match */
            (*(s16 *)((u8 *)(arg1) + 0x38)) = 7;
            (*(s16 *)((u8 *)(arg1) + 0x3A)) = var_r0;
            return;
        }
    }
}
