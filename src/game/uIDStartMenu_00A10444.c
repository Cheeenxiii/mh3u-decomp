#include "types.h"
extern void *func_002c0e34(s32, s32);
extern void *uIDStartMenu_ctor(void *self);
void *func_00a1044c(void)
{
    void *p = func_002c0e34(0x17170, 0x10);
    if (p) return uIDStartMenu_ctor(p);
    return p;
}
