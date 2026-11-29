#include "types.h"
extern void *func_00466970(s32, s32);
extern void *func_0046674c(void *self);
void *func_00a288fc(void)
{
    void *p = func_00466970(0x428, 0x10);
    if (p) return func_0046674c(p);
    return p;
}
