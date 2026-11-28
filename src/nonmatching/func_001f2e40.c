/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00535820(void *, void *);
extern void setPosition_00535cec(void *, void *);

void func_001f2e40(void *r0, s32 r1)
{
    u8 sp[0x14];
    f32 s0;

    func_00535820(sp, r0);
    s0 = *(f32 *)(r1 == 1 ? 0x001f2e74 : 0x001f2e70);
    *(f32 *)(sp + 4) = s0;
    setPosition_00535cec(r0, sp);
}
