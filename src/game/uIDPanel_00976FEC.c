#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00976fec(void *self) { return 0; }
extern u8 *data_00c406a0;


s32 uIDPanel_vf69(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x280)) = 0xC;
    (*(s8 *)((u8 *)(arg0) + 0x27C)) = 0;
    return 0;
}

s32 uIDPanel_vf67(u8 *arg0) {
    if ((*(void **)((u8 *)(data_00c406a0) + 0x370)) == NULL) {
        (*(void **)((u8 *)(data_00c406a0) + 0x370)) = arg0;
    }
    (*(s16 *)((u8 *)(arg0) + 0x28A)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x28C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x280)) = 4;
    return 0;
}
