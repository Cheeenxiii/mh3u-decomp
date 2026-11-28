#include "types.h"

s32 func_00324680();
s32 uIDCockpitItem_setId(s32, s32, s32);
s32 func_00af2124(u8 *, s32);

void func_00388664(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2AC)) != 0) {
        func_00324680();
    }
}

void func_00388678(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 0xD) {
        temp_r0 = func_00af2124(arg0, 0xA);
        (*(s32 *)((u8 *)(arg0) + 0x2A8)) = temp_r0;
        if (temp_r0 != 0) {
            uIDCockpitItem_setId(temp_r0, arg1, 0);
        }
    }
}
