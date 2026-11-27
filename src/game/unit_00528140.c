#include "types.h"

extern void func_0052e5f0(void);

void func_00528140(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052e5f0();
}
