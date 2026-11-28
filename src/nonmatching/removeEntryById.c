/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearSlotByValue */
#include "types.h"

void removeEntryById(s32 arg0, s32 arg1) {
    u8 var_r3;
    u8 *temp_r2;
    u8 *temp_r2_2;

    var_r3 = 0;
    do {
        temp_r2 = (u8 *)arg0 + (var_r3 * 0xC);
        temp_r2_2 = temp_r2 + 0x31C;
        if (((*(u8 *)(temp_r2_2 + 7)) != 0) && ((*(s32 *)(temp_r2 + 0x31C)) == arg1)) {
            if (temp_r2_2 != NULL) {
                (*(s32 *)(temp_r2 + 0x31C)) = 0;
                (*(s8 *)(temp_r2_2 + 4)) = 0;
                (*(s8 *)(temp_r2_2 + 5)) = 0xFF;
                (*(s8 *)(temp_r2_2 + 6)) = 0;
                (*(u8 *)(temp_r2_2 + 7)) = 0U;
                (*(s8 *)(temp_r2_2 + 8)) = 0xFF;
            }
            return;
        }
        var_r3 += 1;
        if ((u32) var_r3 >= 0xCU) {
            return;
        }
    } while (1);
}
