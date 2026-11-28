#include "types.h"

s32 func_005334d4();
extern void func_00531860(void *p);
s32 func_00531e10(s32, s32, s32, s32);

void func_00520dc4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) {
        func_005334d4();
    }
}

void func_00520dd8(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_00531860(p);
}

void func_00520dec(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x38));
    if (temp_r0 != 0) {
        func_00531e10(temp_r0, arg1, 0, 1);
    }
}
