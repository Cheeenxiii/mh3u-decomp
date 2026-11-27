#include "types.h"

s32 func_0065ea18(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r0) + 0x15)) == 1) && ((*(u16 *)((u8 *)(temp_r0) + 0x16)) == 0x7B)) {
        if ((*(u8 *)((u8 *)(temp_r0) + 4)) == 5) {
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}
