#include "types.h"

extern void func_005311d0(void);

void func_00524e94(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_005311d0();
}
