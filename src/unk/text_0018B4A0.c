#include "types.h"

void sCollision_Param_createProperty(void)
{
}

void func_0018b4a4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    (*(s32 *)((u8 *)(arg0) + 4)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 0xC0)) = 1;
    (*(s32 *)((u8 *)(arg0) + 8)) = arg3;
    (*(s32 *)((u8 *)((arg0 + 8)) + 4)) = arg2;
}

void func_0018b4bc(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 == 0) {
        return;
    }
    if (arg2 != 0) {
        goto block_2;
    }
    if ((arg3 & 1) == 0) {
        return;
    }
    if (arg3 == 0) {
        return;
    }
block_2:
    *(s32 *)(arg0 + 0x28) = arg1;
    *(s32 *)(arg0 + 0x2C) = arg2;
    *(s32 *)(arg0 + 0x30) = arg3;
    *(s32 *)(arg0 + 0x34) = arg4;
}

void func_0018b4f8(void)
{
}
