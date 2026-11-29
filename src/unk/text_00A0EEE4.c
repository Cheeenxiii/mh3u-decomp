#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a0eef4(void *self) { return 0; }

u32 func_00a0eee4(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x70) & 2) >> 1;
}

