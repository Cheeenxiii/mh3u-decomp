#include "types.h"

extern u8 *data_00c3b978;

s32 func_00a39894(u8 *arg0) {
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x29)) != 2) && ((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) != 3)) {
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3C)) != (*(s8 *)((u8 *)(data_00c3b978) + 0x2B))) {
            return 0;
        }
        goto block_6;
    }
block_6:
    return 1;
}
