/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_001f43dc(f32);
extern void func_001f55e8(void *, s32);
extern void *uStageScheduler_getUnitParam(void *, s32);

void func_003a26f8(void *arg0)
{
    u32 r4;
    s32 i;
    void *r0;

    r4 = (u32) *(f32 *)((u8 *)arg0 + 0x34);
    if (r4 < func_001f43dc(*(f32 *)((u8 *)arg0 + 0x34)))
    {
        return;
    }
    func_001f55e8(arg0, 1);
    i = 0;
    for (;;)
    {
        r0 = uStageScheduler_getUnitParam(arg0, i);
        if (r0 == 0)
        {
            return;
        }
        *(u32 *)((u8 *)r0 + 4) = *(u32 *)((u8 *)r0 + 4) & ~0x4000;
        i++;
    }
}
