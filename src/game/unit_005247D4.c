#include "types.h"

extern void func_005306a8(void);

void func_005247d4(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_005306a8();
}
