/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0061ed88(u8 *arg1, s32 arg2) {
    if (((*(u16 *)((u8 *)(arg1) + 0x14C)) != arg2) && ((*(u16 *)((u8 *)(arg1) + 0x14E)) != arg2)) {
        if (((*(u16 *)((u8 *)(arg1) + 0x150)) != arg2) && ((*(u16 *)((u8 *)(arg1) + 0x152)) != arg2)) {
            return 0;
        }
        goto block_7;
    }
block_7:
    return 1;
}
