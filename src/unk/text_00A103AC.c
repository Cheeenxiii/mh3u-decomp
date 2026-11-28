#include "types.h"
extern void *func_002b8028(void);
extern void *initStatus(void *self);
void *func_00a103ac(void)
{
    void *p = func_002b8028();
    if (p) return initStatus(p);
    return p;
}
