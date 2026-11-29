#include "types.h"
extern void *func_002b8028(s32, s32);
extern void *initStatus(void *self);
void *func_00a103ac(void)
{
    void *p = func_002b8028(0x7a8, 0x10);
    if (p) return initStatus(p);
    return p;
}
