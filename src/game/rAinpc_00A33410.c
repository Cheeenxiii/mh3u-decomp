#include "types.h"
extern void *func_005b36e0(s32, s32);
extern void *func_005b366c(void *self);
void *func_00a33418(void)
{
    void *p = func_005b36e0(0x878, 0x10);
    if (p) return func_005b366c(p);
    return p;
}
