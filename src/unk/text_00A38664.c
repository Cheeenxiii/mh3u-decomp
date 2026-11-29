#include "types.h"
extern void *func_00874e00(s32, s32);
extern void *func_00874d40(void *self);
void *func_00a38664(void)
{
    void *p = func_00874e00(0x43c, 0x10);
    if (p) return func_00874d40(p);
    return p;
}
