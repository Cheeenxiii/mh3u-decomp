#include "types.h"

extern void func_00531860(void *p);
s32 func_005318ec();

void func_0052571c(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_00531860(p);
}

void func_00525730(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x38)) != 0) {
        func_005318ec();
    }
}
