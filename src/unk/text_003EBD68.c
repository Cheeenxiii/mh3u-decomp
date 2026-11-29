#include "types.h"
#include "ptr.h"

s32 setFlags_00535d70(u8 *, u8 *, s32);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);

void func_003ebd68(void)
{
}

typedef s32 VFn1C(u8 *, s32);
void func_003ebd6c(u8 *arg0) {
    u8 *temp_r0;

    VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) | 0x4000);
    temp_r0 = LDP(void, arg0, 0x1E8);
    LD(s32, temp_r0, 0x70) = (s32) (LD(s32, temp_r0, 0x70) | 2);
    setFlags_00535d70(arg0, LDP(void, arg0, 0x1E8), 1);
}

void func_003ebdb8(u8 *arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) & ~0x4000);
    cGUIInst_playSequence(LDP(u8, arg0, 0x1EC), 0, 0);
}
