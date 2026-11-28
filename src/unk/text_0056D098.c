#include "types.h"

void func_0056d098(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, arg3, arg4, arg2);
}

void func_0056d0d0(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 0xC));
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg2);
}

void func_0056d0e8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 0xC));
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, arg2, arg3);
}

void func_0056d118(void)
{
}
