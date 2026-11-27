#include "types.h"

void func_0056d0d0(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 0xC));
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg2);
}
