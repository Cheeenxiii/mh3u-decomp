#include "types.h"
#include "ptr.h"

s32 func_00907870(u8 *arg0) {
    u16 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = LD(u8, temp_r0, 0x3E);
    switch (temp_r1) {
    case 12:
        if (LD(u16, temp_r0, 0x40) == 0xB) {
            return 1;
        }
    default:
        return 0;
    case 0:
        temp_r0_2 = LD(u16, temp_r0, 0x40);
        if ((temp_r0_2 != 0xA6) && (temp_r0_2 != 0xB1)) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 1;
    }
}
