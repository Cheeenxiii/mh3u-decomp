/* Not matching yet: equivalent code, a few instructions differ. */
/* name: allocSlot */
#include "types.h"

u8 *setItemSlot(s32 arg0, s32 arg1, s8 arg2, s8 arg3) {
    u8 var_ip;
    u8 *temp_r0;
    u8 *temp_r1;

    var_ip = 0;
    temp_r0 = (u8 *)(arg0 + 0x31C);
    while (*(u8 *)(temp_r0 + 7) != 0) {
        var_ip += 1;
        temp_r0 += 0xC;
        if ((u32) var_ip >= 0xCU) {
            return NULL;
        }
    }
    temp_r1 = (u8 *)(arg0 + 0x14 + arg3);
    *(s32 *)temp_r0 = arg1;
    *(s8 *)(temp_r0 + 4) = arg2;
    *(s8 *)(temp_r0 + 5) = arg3;
    *(u8 *)(temp_r0 + 6) = *(u8 *)(temp_r1 + 0x398);
    *(u8 *)(temp_r1 + 0x398) = (u8)(*(u8 *)(temp_r1 + 0x398) + 1);
    *(u8 *)(temp_r0 + 7) = 1U;
    return temp_r0;
}
