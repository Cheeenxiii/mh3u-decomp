#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_0032d6b4(void *self) { return 0; }

s32 func_0032d694(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x7C));
}

u32 func_0032d69c(u8 *self, s32 arg1) {
    return (u32) ((*(s32 *)((u8 *)(self) + 0x60)) * (*(s32 *)((u8 *)(self) + 0x64)) * arg1) >> 3;
}

