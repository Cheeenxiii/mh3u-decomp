#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_007ad218(void *self) { return 0; }
extern void uEnemy_vf43();


s32 func_007ad220(u8 *self) {
    u8 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((self + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 1) { } else {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0_2 = (*(u8 *)((u8 *)(temp_r0) + 0xE0));
    if ((temp_r0_2 != 3) && (temp_r0_2 != 0x14)) {
        return 0;
    }
    return 1;
}

void func_007ad258(void)
{
    uEnemy_vf43();
}
