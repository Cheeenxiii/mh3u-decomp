#include "types.h"

extern u32 data_00cb9964[];

s32 func_0057abd8(s32 arg0) {
    if (arg0 != 0x5D) {
        return 0;
    }
    return 1;
}

u32 func_0057abe8(u32 index)
{
    return data_00cb9964[index];
}
