#include "types.h"
#include "ptr.h"

extern s32 cPrimTexHandle_vftable;

void func_0032ada4(void)
{
}

void init_0032ada8(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &cPrimTexHandle_vftable;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
    LD(s32, arg0, 0x1C) = 0;
}
