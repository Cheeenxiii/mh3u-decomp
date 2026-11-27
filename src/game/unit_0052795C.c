#include "types.h"

extern void func_0052dedc(void *p);
extern void func_00530678(void *p);

void func_0052795c(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052dedc(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}
