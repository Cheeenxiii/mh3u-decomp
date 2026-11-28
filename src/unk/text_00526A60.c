#include "types.h"

extern void func_00530df0(void *p);
extern void func_00530e04(void *p);
extern void func_00530e18(void *p);

void func_00526a60(u8 *p)
{
    u8 *q;
    q = *(u8 **)(p + 0x2c);
    if (q != 0)
        func_00530df0(q);
}

void func_00526a74(u8 *p)
{
    u8 *q;
    q = *(u8 **)(p + 0x2c);
    if (q != 0)
        func_00530e04(q);
}
