#include "types.h"

s32 func_009b4c84(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x68));
    if (((*(u16 *)((u8 *)(temp_r0) + 2)) == 0x13) && ((*(u8 *)((u8 *)(temp_r0) + 4)) == 0)) {
        return 1;
    }
    return 0;
}
