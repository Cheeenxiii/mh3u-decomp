#include "types.h"
extern void *func_002c0e34(s32, s32);
extern void *func_002c0414(void *self);
void *func_00a1044c(void)
{
    void *p = func_002c0e34(0x17170, 0x10);
    if (p) return func_002c0414(p);
    return p;
}
