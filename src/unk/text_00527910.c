#include "types.h"

extern void func_00530eac(void);

void func_00527910(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_00530eac();
}
