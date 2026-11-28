/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearSlotByValue */
#include "types.h"

void removeEntry_0063c78c(s32 arg0, s32 arg1) {
    u8 i;
    u8 *temp_r2;
    u8 *temp_r2_2;

    for (i = 0; i < 0x40; i++) {
        temp_r2 = (u8 *)arg0 + (i * 0xC);
        temp_r2_2 = temp_r2 + 0x18;
        if ((*(u8 *)(temp_r2_2 + 7) != 0) && (*(s32 *)(temp_r2 + 0x18) == arg1)) {
            if (temp_r2_2 != 0) {
                *(s32 *)(temp_r2 + 0x18) = 0;
                *(u8 *)(temp_r2_2 + 4) = 0;
                *(u8 *)(temp_r2_2 + 5) = 0xFF;
                *(u8 *)(temp_r2_2 + 6) = 0xFF;
                *(u8 *)(temp_r2_2 + 7) = 0;
                *(s16 *)(temp_r2_2 + 8) = -1;
            }
            return;
        }
    }
}
