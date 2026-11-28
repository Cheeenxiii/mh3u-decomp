#include "types.h"
extern void *func_002c0e34(void);
extern void *func_002c0414(void *self);
void *func_00a1044c(void)
{
    void *p = func_002c0e34();
    if (p) return func_002c0414(p);
    return p;
}
