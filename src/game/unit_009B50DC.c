#include "types.h"

s32 func_009b50dc(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if (((*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0x68))) + 2)) == 0x12) && ((*(u8 *)((u8 *)(temp_r0) + 2)) != 0x42)) {
        return 1;
    }
    return 0;
}
