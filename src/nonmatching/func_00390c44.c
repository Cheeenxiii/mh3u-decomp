/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getPanelData */
#include "types.h"

void func_00390c44(s32 arg0, s32 arg1) {
    s32 i;
    u8 *base;
    u32 temp_ip;
    s32 temp_r2_2;
    s32 temp_r2_3;

    if (arg1 == 0) {
        return;
    }
    for (i = 0; i < 7; i++) {
        base = (u8 *)(arg0 + (i * 0x70)) + 0x4D0;
        if (*(u8 *)(base + 0x1B) != 0) {
            temp_ip = *(u32 *)(base + 0x20);
            temp_r2_2 = *(s32 *)(base + 0x24);
            if ((temp_ip < 2U) && (temp_r2_2 >= 0) && (temp_r2_2 < 3)) {
                temp_r2_3 = temp_r2_2 + (temp_ip * 3);
                if (temp_r2_3 < 6) {
                    *(s16 *)(arg1 + (temp_r2_3 * 2)) = (s16)(*(u8 *)(base + 0x1C));
                }
            }
        }
    }
}
