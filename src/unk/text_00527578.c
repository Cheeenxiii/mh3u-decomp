#include "types.h"

s32 func_00530e68();
extern void releaseAll_0052ddf0(void);

void isEnabled(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00530e68();
    }
}

void func_0052758c(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        releaseAll_0052ddf0();
}
