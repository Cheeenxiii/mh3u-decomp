#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00976fec(void *self) { return 0; }
extern P(u8) data_00c406a0;


s32 uIDPanel_vf69(u8 *arg0) {
    LD(s32, arg0, 0x280) = 0xC;
    LD(s8, arg0, 0x27C) = 0;
    return 0;
}

s32 uIDPanel_vf67(u8 *arg0) {
    if (LDP(void, data_00c406a0, 0x370) == NULL) {
        LDP(void, data_00c406a0, 0x370) = arg0;
    }
    LD(s16, arg0, 0x28A) = 0;
    LD(s16, arg0, 0x28C) = 0;
    LD(s32, arg0, 0x280) = 4;
    return 0;
}
