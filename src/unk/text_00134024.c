#include "types.h"

extern u32 DAT_00c72c28;
extern u32 DAT_00c441c8;

void func_00134024(u32 param_1)
{
    DAT_00c72c28 = param_1;
}

s32 func_00134034(void **arg0) {
    return (*(s32 *)((u8 *)(*arg0) + 0x48));
}

void func_00134040(u32 param_1)
{
    DAT_00c441c8 = param_1;
}
