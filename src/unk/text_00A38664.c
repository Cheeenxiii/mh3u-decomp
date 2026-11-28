#include "types.h"
extern void *func_00874e00(void);
extern void *func_00874d40(void *self);
void *func_00a38664(void)
{
    void *p = func_00874e00();
    if (p) return func_00874d40(p);
    return p;
}
