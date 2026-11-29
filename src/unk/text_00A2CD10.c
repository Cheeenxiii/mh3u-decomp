#include "types.h"
extern void *func_00537c6c(s32, s32);
extern void *init_00537bbc(void *self);
void *func_00a2cd10(void)
{
    void *p = func_00537c6c(0x8cc, 0x10);
    if (p) return init_00537bbc(p);
    return p;
}
