/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateStatus */
#include "types.h"

s32 func_0083a97c(s32);
s32 uEnemy_vf9(u8 *);

void uEm020_vf9(u8 *arg0) {
    u8 *temp_r1;
    u8 temp_r1_2;
    u8 *temp_r0;
    s32 temp_r0_2;
    u8 *temp_r0_3;
    s32 temp_r0_4;

    temp_r1 = (*(u8 **)(arg0 + 0x1A48));
    if ((*(u8 *)(temp_r1 + 0xDF)) == 7) {
        temp_r1_2 = (*(u8 *)(temp_r1 + 0xE0));
        if ((temp_r1_2 == 29) || (temp_r1_2 == 31) || (temp_r1_2 == 32) || (temp_r1_2 == 33)) {
            (*(s16 *)(arg0 + 0x38)) = 1;
        } else {
            (*(s16 *)(arg0 + 0x38)) = (s16)(*(s32 *)(arg0 + 0x2048));
            func_0083a97c((s32)arg0);
        }
    } else {
        (*(s16 *)(arg0 + 0x38)) = (s16)(*(s32 *)(arg0 + 0x2048));
        func_0083a97c((s32)arg0);
        (*(s8 *)(arg0 + 0x1B45)) = 0;
    }
    temp_r0 = (*(u8 **)(arg0 + 0x1FC0));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)(temp_r0 + 4)) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            (*(u8 **)(arg0 + 0x1FC0)) = NULL;
        }
    }
    temp_r0_3 = (*(u8 **)(arg0 + 0x1FC4));
    if (temp_r0_3 != NULL) {
        temp_r0_4 = (*(s32 *)(temp_r0_3 + 4)) & 7;
        if ((temp_r0_4 != 2) && (temp_r0_4 != 1)) {
            (*(u8 **)(arg0 + 0x1FC4)) = NULL;
        }
    }
    uEnemy_vf9(arg0);
}
