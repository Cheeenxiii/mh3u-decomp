#include "types.h"

extern void func_00531314(void);

void func_005334c0(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_00531314();
}
