/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00547e00[];
extern u8 data_00547e04[];

void* func_00547dac(void* r0, s32 r1)
{
    u32 r2;
    u8 r3;

    if (r1 >= 0x80)
        return r0;

    r2 = r1 + (r1 << 5);
    r0 = (u8*)r0 + (r2 << 3);
    r3 = *(u8*)((u8*)r0 + (s32)data_00547e00);

    if (r3 != 0)
        return (u8*)r0 + (s32)data_00547e04;

    return 0;
}
