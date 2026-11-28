#include "types.h"

s32 func_008b17d0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r0) + 2)) == 6) && ((*(s32 *)((u8 *)((temp_r0 + 0x1400)) + 0x114)) == 0x19)) {
        return 1;
    }
    return 0;
}
