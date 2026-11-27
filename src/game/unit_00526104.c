#include "types.h"

extern void func_00531c84(void *p);

void func_00526104(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_00531c84(p);
}
