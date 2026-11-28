/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void convertColorToBytes(void *);

void func_00afc260(void *arg0, u8 *arg1)
{
    u32 sp[4];

    arg0 = arg0;
    sp[0] = ((u32 *)(arg1 + 0x30))[0];
    convertColorToBytes(sp);
}
