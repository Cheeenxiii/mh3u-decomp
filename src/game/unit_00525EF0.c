#include "types.h"

extern void func_00530a60(void);

void func_00525ef0(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_00530a60();
}
