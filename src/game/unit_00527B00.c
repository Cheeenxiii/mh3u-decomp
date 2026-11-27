#include "types.h"

extern void func_0052df44(void);

void func_00527b00(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052df44();
}
