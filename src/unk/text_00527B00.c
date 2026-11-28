#include "types.h"

extern void func_0052df44(void);
s32 func_00530ef4();

void func_00527b00(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052df44();
}

void func_00527b14(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00530ef4();
    }
}
