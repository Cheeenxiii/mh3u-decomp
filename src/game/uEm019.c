#include "types.h"

s32 func_0073b718(u8 *self) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xD) && ((u32) ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) - 2) <= 6U)) {
        return 1;
    }
    return 0;
}
