#include "types.h"
extern void *func_005b36e0(void);
extern void *func_005b366c(void *self);
void *func_00a33418(void)
{
    void *p = func_005b36e0();
    if (p) return func_005b366c(p);
    return p;
}
