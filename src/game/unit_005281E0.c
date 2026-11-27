#include "types.h"

extern void func_00532b28(void *p);

void func_005281e0(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_00532b28(p);
}
