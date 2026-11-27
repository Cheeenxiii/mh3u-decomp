#include "types.h"

s32 func_006764ac(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r0) + 0)) != 0) && ((*(u8 *)((u8 *)(temp_r0) + 0x15)) == 5) && ((*(u16 *)((u8 *)(temp_r0) + 0x16)) == 2)) {
        return 1;
    }
    return 0;
}
