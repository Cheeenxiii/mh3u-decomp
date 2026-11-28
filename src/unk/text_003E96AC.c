#include "types.h"

extern s32 cStateMachineBase_StateBase_vftable;

void func_003e96ac(void)
{
}

void func_003e96b0(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &cStateMachineBase_StateBase_vftable;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x10)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
}
