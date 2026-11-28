#include "types.h"

s32 func_008b0420(u8 *arg0, u8 *arg1) {
    if ((arg1 != NULL) && ((*(u8 *)((u8 *)(arg1) + 0)) != 0) && ((*(u8 *)((u8 *)(arg1) + 1)) != 0)) {
        if (((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x56)) == (*(u8 *)((u8 *)(arg1) + 0x56))) && ((*(u8 *)((u8 *)(arg1) + 0x3E)) == 0)) {
            if ((u32) ((*(u16 *)((u8 *)(arg1) + 0x40)) - 0x13) <= 5U) {
                return 0;
            }
            goto block_11;
        }
        goto block_11;
    }
block_11:
    return 1;
}
