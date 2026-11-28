/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uEnemy_setRateY(void *, s32, f32);

void func_00832690(void *arg0)
{
    u8 *r4;

    uEnemy_setRateY(arg0, 0, 0.0f);
    uEnemy_setRateY(arg0, 1, 1.0f);
    r4 = (u8 *)arg0 + 0x1a48;
    *(f32 *)(*(u8 **)r4 + 0x3d0) = 1.0f;
}
