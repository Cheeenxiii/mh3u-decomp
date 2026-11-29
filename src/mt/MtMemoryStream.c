#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00319670(void *self) { return 1; }

s32 func_00319644(u8 *self) {
    if (((*(s32 *)((u8 *)(self) + 0x10)) & 1) && ((*(s32 *)((u8 *)(self) + 4)) != 0)) {
        if ((*(s32 *)((u8 *)(self) + 0xC)) != 0) {
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}

