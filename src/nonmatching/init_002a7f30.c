/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void* initDefault_00280d30(void);

void init_002a7f30(void)
{
    u32* obj;
    u32* p;
    u32 val;
    int i;

    obj = (u32*)initDefault_00280d30();
    obj[0] = 0;
    ((float*)obj)[0x1bc / 4] = 0.0f;

    for (i = 0; i < 13; i++) {
        obj[(0x1a0 / 4) + i] = 0;
    }

    p = obj + (0x1d4 / 4);
    p[0] = 0;
    p[1] = (u32)(obj + (0x1a0 / 4));

    val = obj[1];
    val &= ~0x3000000;
    val &= ~0x00ff0000;
    val |= 0x00010000;
    obj[1] = val;

    obj[0x34 / 4] = 8;
    ((float*)obj)[0x3c / 4] = 0.0f;
    ((float*)obj)[0x40 / 4] = 0.0f;
}
