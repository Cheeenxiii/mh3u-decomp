#include "types.h"
extern void *func_00309c00(s32, s32);
extern void *func_00309a70(void *self);
void *func_00a12f18(void)
{
    void *p = func_00309c00(0x838, 0x10);
    if (p) return func_00309a70(p);
    return p;
}
