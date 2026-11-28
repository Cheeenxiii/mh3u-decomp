#include "types.h"
extern void *func_00309c00(void);
extern void *func_00309a70(void *self);
void *func_00a12f18(void)
{
    void *p = func_00309c00();
    if (p) return func_00309a70(p);
    return p;
}
