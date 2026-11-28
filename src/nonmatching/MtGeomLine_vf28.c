/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void calcClosestPointSegment(void *, void *, s32, void *);
extern void func_0097b900(void *, void *, f32, s32, f32);

int MtGeomLine_vf28(void *a0, void *a1, void *a2)
{
    f32 sp0;
    s32 r5;

    calcClosestPointSegment(a1, (u8 *)a0 + 8, 0, &sp0);
    r5 = (*(u32 *)&sp0 < 0x34000000) ? 1 : 0;
    if (a2 != 0) {
        func_0097b900(a2, (void *)0x0, 0.0f, r5, sp0);
    }
    return r5;
}
