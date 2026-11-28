#include "types.h"

s32 func_00901444(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r0) + 0x3E)) == 8) || ((s32) (*(s16 *)((u8 *)(temp_r0) + 0x638)) <= 0) || ((*(u8 *)((u8 *)(temp_r0) + 2)) != 8) || (((*(u8 *)((u8 *)(temp_r0) + 0x58)) != 0) && ((*(u8 *)((u8 *)(temp_r0) + 0xBB1)) != 0))) {
        return 0;
    }
    return 1;
}
