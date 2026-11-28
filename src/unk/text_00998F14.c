#include "types.h"

s32 testAndSetFlag(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x14));
    if ((*(u16 *)((u8 *)(temp_r0) + 0x5A20)) != 0) {
        return 0;
    }
    (*(u16 *)((u8 *)(temp_r0) + 0x5A20)) = 1U;
    return 1;
}
