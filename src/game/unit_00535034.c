#include "types.h"

extern void func_00531488(void);

void func_00535034(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_00531488();
}
