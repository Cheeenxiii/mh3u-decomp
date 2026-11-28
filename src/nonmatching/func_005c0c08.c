/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sEnemy_changeTargetPlayer(u8 *, u8, u8);

void func_005c0c08(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r1_2;
    u8 *temp_r1;

    if ((*(u8 *)(arg0 + 0x13D1)) == 0) {
        if ((*(s8 *)(arg0 + 0x13D4)) != -1) {
            temp_r2 = *(s32 *)(arg0 + 0x1394);
            if (temp_r2 != 0) {
                temp_r1 = *(u8 **)(temp_r2 + (*(s8 *)(arg0 + 0x13D4) * 4));
                if (temp_r1 != NULL) {
                    temp_r1_2 = *(u8 **)(temp_r1 + 0xC);
                    if (temp_r1_2 != NULL) {
                        sEnemy_changeTargetPlayer(arg0, *temp_r1_2, *(u8 *)(arg0 + 0x13D8));
                    }
                }
            }
        }
        *(u8 *)(arg0 + 0x13D1) = (u8)(*(u8 *)(arg0 + 0x13D1) + 1);
    }
}
