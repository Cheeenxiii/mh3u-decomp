/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 func_0045ae34(u8 *arg0) {
    u32 temp_r1;
    u8 *temp_r0;

    if (((*(u8 *)((u8 *)(arg0) + 0x1ED)) == 2) && ((*(s32 *)((u8 *)(arg0) + 0x240)) == 5)) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x248)) - 6;
        if (temp_r1 < 8U) {
            return (*(u16 *)((u8 *)((arg0 + (temp_r1 * 2))) + 0x24C));
        }
        goto block_6;
    }
block_6:
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if (temp_r0 != NULL) {
        return (u16) (*(u8 *)((u8 *)(temp_r0) + 0x10C));
    }
    return -1U;
}
