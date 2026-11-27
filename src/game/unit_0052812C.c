#include "types.h"

extern void func_005328a0(void *p);

void func_0052812c(void *param_1)
{
    void *p = *(void **)((char *)param_1 + 0x38);
    if (p != 0)
        func_005328a0(p);
}
