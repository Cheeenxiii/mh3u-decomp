#include "types.h"

extern void releaseObjects_0052dbfc(void);
s32 func_00530e40();

void func_00526fc4(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        releaseObjects_0052dbfc();
}

void func_00526fd8(void *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00530e40();
    }
}
