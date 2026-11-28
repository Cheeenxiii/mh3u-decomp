/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_004f5dd4(void *p);

void copyFrom_004f07fc(u8 *r0, u8 *r1)
{
    u8 *r6;
    u8 *r5;
    u8 *r4;
    u32 tmp[2];

    r6 = r0;
    r5 = r0 + 0x38;
    r4 = r1;
    func_004f5dd4(tmp);
    *(u32 *)(r5 + 0) = tmp[0];
    *(u32 *)(r5 + 4) = tmp[1];
    r4 = r4 + 4;
    *(u32 *)(r6 + 0x48) = *(u32 *)(r4 + 0);
    *(u32 *)(r6 + 0x4c) = *(u32 *)(r4 + 4);
    *(u32 *)(r6 + 0x50) = *(u32 *)(r4 + 8);
}
