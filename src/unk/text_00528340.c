#include "types.h"

extern void func_00530f88(void *p);
extern void func_0037b0a0(void *p);

void func_00528340(u8 *p)
{
    u8 *q;
    q = *(u8 **)(p + 0x2c);
    if (q != 0)
        func_00530f88(q);
}
