#include "types.h"

extern void func_0052e4a8(void *p);
extern void func_00530678(void *p);
extern void func_0052e4dc(void);
extern void loadResources_0052e510(void);

void func_00527c3c(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052e4a8(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}

void func_00527c68(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052e4dc();
}

void func_00527c7c(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        loadResources_0052e510();
}
