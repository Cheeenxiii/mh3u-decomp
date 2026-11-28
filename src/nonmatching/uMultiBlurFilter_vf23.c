/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x50];
    void (*unk50)(void *);
} Vtbl;

void uMultiBlurFilter_vf23(void *r0, void *r1, void *r2, f32 s0)
{
    void *r4;
    void *r5;
    Vtbl *vt;
    void *r3;

    r4 = r0;
    r5 = r1;
    if (*(u32 *)((u8 *)r5 + 0x1fc) != 0) {
        vt = *(Vtbl **)r4;
        vt->unk50(r4);
        r3 = (u8 *)r0 + 0x40;
        r2 = (u8 *)r4 + 0x4c;
        r1 = r4;
        r0 = r5;
        uMultiBlurFilter_vf23(r0, r1, r2, s0);
    }
}
