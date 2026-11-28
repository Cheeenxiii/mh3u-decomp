/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *data_00ca8920;
extern void func_0015f774(void *, void *, s32);
extern void uEm047_getPos(s32, s32, void *);
extern void func_002d3b64(void *);

void func_008d57a4(s32 r0)
{
    s32 r4;
    u8 sp[0x10];
    f32 s0;

    r4 = r0;
    func_0015f774(data_00ca8920, (void *)r4, 0xc);
    s0 = 1.0f;
    *(f32 *)(sp + 0xc) = s0;
    uEm047_getPos(r4, 1, sp);
    func_002d3b64(sp);
}
