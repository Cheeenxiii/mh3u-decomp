/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uMaterialVjob_vf18(void *);

void uMaterialVjobPatAnm_vf18(void *self)
{
    u32 *p;
    u32 v;

    uMaterialVjob_vf18(self);
    v = *(u32 *)((u8 *)self + 0x374);
    *(u32 *)((u8 *)self + 0x340) = 0;
    *(u32 *)((u8 *)self + 0x358) = 1;
    *(u32 *)((u8 *)self + 0x35c) = 1;
    *(f32 *)((u8 *)self + 0x360) = 0.0f;
    *(f32 *)((u8 *)self + 0x364) = 0.0f;
    *(f32 *)((u8 *)self + 0x368) = 0.0f;
    p = (u32 *)((u8 *)self + 0x36c);
    *p = 0;
    p = (u32 *)((u8 *)self + 0x370);
    p[0] = 0;
    p[1] = v & ~1u;
}
