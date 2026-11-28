#include "types.h"

extern void releaseObjects_0052d6cc(void);
s32 func_00530c30();

void func_005265ec(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        releaseObjects_0052d6cc();
}

void func_00526600(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00530c30();
    }
}
