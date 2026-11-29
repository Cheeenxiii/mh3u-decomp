#include "types.h"
extern void *func_006232fc(s32, s32);
extern void *func_00623110(void *self);
void *func_00a341b0(void)
{
    void *p = func_006232fc(0x428, 0x10);
    if (p) return func_00623110(p);
    return p;
}
