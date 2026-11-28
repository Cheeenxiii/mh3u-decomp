/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void initParam(void);

void func_0079dbc0(void)
{
    u8 *p;
    f32 f;
    s32 *q;
    volatile u8 *v;

    initParam();
    q = (s32 *)(p + 0x1c00);
    p[0] = 0;
    *(f32 *)(p + 0x1c00 + 0x278 + 0xc) = f;
    q[0x270 / 4] = 0;
    q[0x274 / 4] = 0;
    q[0x278 / 4] = 0;
    q[0x27c / 4] = 0;
    q[0x280 / 4] = 0;
    q[0x284 / 4] = 0;
}
