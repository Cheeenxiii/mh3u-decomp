#include "types.h"

s32 uEnemy_vf38();

void uEm074_vf38(u8 *arg1, u8 *arg2) {
    s32 temp_r0;

    uEnemy_vf38();
    if ((*(u16 *)((u8 *)(arg2) + 8)) == 3) {
        temp_r0 = ((*(u16 *)((u8 *)(arg2) + 0xA)) - 0x200) - 0x21;
        if ((temp_r0 != 0) && (temp_r0 != 0x200)) {
            return;
        }
        (*(s16 *)((u8 *)(arg2) + 0x38)) = 7;
        (*(s16 *)((u8 *)(arg2) + 0x3A)) = 0x18;
    }
}
