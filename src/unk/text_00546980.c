/* name: getSlotData */
#include "types.h"

u8 *func_00546980(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    s8 temp_r1;

    temp_r0 = (u8 *)(arg0 + (arg1 * 0x108) + 0x41488);
    if ((*(u8 *)(temp_r0 + 1) != 0) && (*(u8 *)(temp_r0 + 5) == arg2)) {
        temp_r1 = *(s8 *)(temp_r0 + 7);
        if (temp_r1 == 0) {
            if (*(u8 *)(temp_r0 + 9) != 1) {
                return NULL;
            }
        } else if (temp_r1 == 1) {
            if (*(u8 *)(temp_r0 + 9) == 1) {
                if (*(u8 *)(temp_r0 + 0xA) == 0) {
                    return temp_r0 + 0x98;
                }
            }
            return NULL;
        }
        return temp_r0 + 0x98;
    }
    return NULL;
}
