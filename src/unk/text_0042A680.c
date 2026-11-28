#include "types.h"

u8 *func_009a6318();
extern s32 uIDCommonCustomRoot_vftable;

void func_0042a680(void)
{
}

void func_0042a684(void) {
    u8 *temp_r0;

    temp_r0 = func_009a6318();
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDCommonCustomRoot_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x20C)) = 0;
}
