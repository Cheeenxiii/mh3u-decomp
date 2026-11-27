#include "types.h"

extern void func_0052dbfc(void);

void func_00526fc4(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052dbfc();
}
