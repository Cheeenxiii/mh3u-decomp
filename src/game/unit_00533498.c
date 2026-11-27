#include "types.h"

extern void func_00531230(void *p);
extern void func_005312d8(void *p);

void func_00533498(u8 *p)
{
    u8 *q;
    q = *(u8 **)(p + 0x2c);
    if (q != 0)
        func_00531230(q);
}
