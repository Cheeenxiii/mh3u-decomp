#include "types.h"

extern s32 data_00cb9964[];

s32 func_0057abd8(s32 arg0) {
    if (arg0 != 0x5D) {
        return 0;
    }
    return 1;
}

s32 func_0057abe8(s32 i)
{
    return data_00cb9964[i];
}
