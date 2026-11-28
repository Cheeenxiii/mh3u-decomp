#include "types.h"

s32 func_008fb540(u8 *arg0) {
    u16 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 0) {
        temp_r0_2 = (*(u16 *)((u8 *)(temp_r0) + 0x40));
        if ((temp_r0_2 == 0x3D) || (temp_r0_2 == 0x48) || (temp_r0_2 == 0xCA)) {
            return 1;
        }
    }
    return 0;
}
