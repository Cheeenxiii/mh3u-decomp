#include "types.h"

extern void func_0052d258(void);
s32 func_0052d28c();

void func_005241c8(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052d258();
}

void func_005241dc(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052d28c();
    }
}
