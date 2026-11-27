#include "types.h"

extern void func_0052d31c(void *p);
extern void func_00530678(void *p);

void func_00524e3c(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052d31c(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}
