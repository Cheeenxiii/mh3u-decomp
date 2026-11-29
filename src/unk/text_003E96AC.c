#include "types.h"
#include "ptr.h"

extern s32 cStateMachineBase_StateBase_vftable;

void func_003e96ac(void)
{
}

void func_003e96b0(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &cStateMachineBase_StateBase_vftable;
    LD(s32, arg0, 8) = 0;
    LD(s8, arg0, 0x10) = 0;
    LD(s32, arg0, 0x1C) = 0;
}
