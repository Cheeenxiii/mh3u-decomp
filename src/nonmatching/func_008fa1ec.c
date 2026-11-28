/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008fb110();

s32 func_008fa1ec(u8 *arg0) {
    u8 *temp_r1;
    u16 temp_r1_2;
    s32 temp_r0;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r1) + 2)) != 8) {
        return 0;
    }
    if ((*(u8 *)((u8 *)(temp_r1) + 0xBB1)) != 0 && (*(u8 *)((u8 *)(temp_r1) + 0x58)) == 1) {
        return 0;
    }
    if ((*(u8 *)((u8 *)(temp_r1) + 0x3E)) == 4) {
        temp_r1_2 = (*(u16 *)((u8 *)(temp_r1) + 0x40));
        if ((temp_r1_2 == 3) || (temp_r1_2 == 0x31)) {
            return 1;
        }
    }
    temp_r0 = func_008fb110();
    if ((temp_r0 != 2) && (temp_r0 != 3) && (temp_r0 != 4)) {
        return 0;
    }
    return 1;
}
