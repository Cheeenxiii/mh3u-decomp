#include "types.h"
extern void *func_003022ac(s32, s32);
extern void *func_00302218(void *self);
void *func_00a12d74(void)
{
    void *p = func_003022ac(0x11acc0, 0x10);
    if (p) return func_00302218(p);
    return p;
}
