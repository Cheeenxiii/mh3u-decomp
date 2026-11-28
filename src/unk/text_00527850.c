#include "types.h"

extern void func_0052de58(void);
extern void func_0052de8c(void *p);
extern void func_00530678(void *p);

void func_00527850(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052de58();
}

void func_00527864(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052de8c(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}
