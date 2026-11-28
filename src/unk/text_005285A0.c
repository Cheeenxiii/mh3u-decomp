#include "types.h"

extern void func_00531148(void);

void func_005285a0(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_00531148();
}
