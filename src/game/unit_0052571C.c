#include "types.h"

extern void func_00531860(void *p);

void func_0052571c(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_00531860(p);
}
