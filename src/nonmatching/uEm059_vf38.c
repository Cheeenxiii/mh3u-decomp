/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uEnemy_vf38();

void uEm059_vf38(u8 *arg1) {
    u16 temp_r0;

    uEnemy_vf38();
    if ((*(u16 *)((u8 *)(arg1) + 8)) == 3) {
        temp_r0 = (*(u16 *)((u8 *)(arg1) + 0xA));
        if ((temp_r0 != 0x23) && (temp_r0 != 0x25)) {
            return;
        }
        (*(s16 *)((u8 *)(arg1) + 0x38)) = 7;
        (*(s16 *)((u8 *)(arg1) + 0x3A)) = 0x17;
    }
}
