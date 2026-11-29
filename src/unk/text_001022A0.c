#include "types.h"

s32 func_001061d4(s32 arg0, s32 arg1, s32 arg2);
s64 sendServiceRequest(s32 arg0, s32 arg1);
// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt15/func_00101434.cpp
extern int data_00b3a868[];
extern char data_00d8fb98;
extern void initInstance(void *, int);
void func_001022c8(void) { initInstance(&data_00d8fb98, data_00b3a868[2]); }

u8 func_001022a0(void) {
    u8 sp0;
    u32 temp_r0;
    u32 temp_r1;

    temp_r0 = (u32) func_001061d4((s32) &sp0, 1, 0x70001);
    temp_r1 = temp_r0 >> 0x1F;
    if (temp_r1 != 0) {
        sendServiceRequest((s32) temp_r0, (s32) temp_r1);
    }
    return sp0;
}

