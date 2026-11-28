#include "types.h"

s32 func_008faaf8(s32, s32);
s32 func_00a39cfc(s32, s32);

s32 func_00672d64(u8 *arg0) {
    if (func_00a39cfc((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xC)), 0x18A) == 0) {
        if (func_00a39cfc((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xC)), 4) != 0) {
            return 1;
        }
        if ((func_008faaf8((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xC)), 0) == 0) && (func_008faaf8((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xC)), 1) == 0)) {
            return -1;
        }
        goto block_6;
    }
block_6:
    return 0;
}
