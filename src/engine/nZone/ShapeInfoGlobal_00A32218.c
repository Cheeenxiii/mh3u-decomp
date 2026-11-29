#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00a32218(void *self) { return 1; }
extern s32 data_00d69498;


void func_00a32220(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 8));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
