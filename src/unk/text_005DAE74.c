#include "types.h"

u8 *func_005dae74(s32 arg0, u32 arg1) {
    u8 *temp_r0;

    if (arg1 < 5U) {
        temp_r0 = (u8 *) (arg0 + (arg1 * 0xE20));
        if (((*(u8 *)((u8 *)(temp_r0) + 0xE58)) != 0) && ((*(s32 *)((u8 *)(temp_r0) + 0xE5C)) == 2) && !(0xF & ~(*(u16 *)((u8 *)(temp_r0) + 0x50)))) {
            return temp_r0 + 0x58;
        }
    }
    return NULL;
}
