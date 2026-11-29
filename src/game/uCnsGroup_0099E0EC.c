#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_0099e140(void *self) { return 0; }
int func_0099e148(void *self) { return 0; }

void func_0099e0ec(void)
{
}

void uCnsGroup_vf30(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_z;
    u8 *temp_r0_2;

    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x74))(arg0, arg1);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x54));
    var_z = temp_r0 == 0;
    if (temp_r0 != 0) {
        var_z = (*(s32 *)((u8 *)(arg0) + 0x64)) == 0;
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0));
    if (!var_z) {
        (*(s32 (**)(u8 *))((u8 *)(temp_r0_2) + 0x60))(arg0);
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)(temp_r0_2) + 0x64))(arg0);
}



void func_0099e150(void)
{
}
