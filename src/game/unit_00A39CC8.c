#include "types.h"

s32 func_00a39cc8(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u16 *)((u8 *)(temp_r0) + 0xE2E)) != arg1) && ((*(u16 *)((u8 *)(temp_r0) + 0xE30)) != arg1)) {
        if ((*(u16 *)((u8 *)(temp_r0) + 0xE32)) != arg1) {
            return 0;
        }
        goto block_6;
    }
block_6:
    return 1;
}
