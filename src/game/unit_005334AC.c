#include "types.h"

extern void func_005312d8(void);

void func_005334ac(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_005312d8();
}
