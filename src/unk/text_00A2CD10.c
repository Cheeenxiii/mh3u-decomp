#include "types.h"
extern void *func_00537c6c(void);
extern void *init_00537bbc(void *self);
void *func_00a2cd10(void)
{
    void *p = func_00537c6c();
    if (p) return init_00537bbc(p);
    return p;
}
