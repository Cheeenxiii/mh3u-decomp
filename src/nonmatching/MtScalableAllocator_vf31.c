/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x6c];
    void *unk6C;
} MtScalableAllocator;

extern u32 lbl_00000000;
extern u32 lbl_00000004;

void MtScalableAllocator_vf31(MtScalableAllocator *this, u32 *arg)
{
    u32 *p;
    u32 *q;
    u32 r;

    if (this->unk6C != 0) {
        p = *(u32 **)this;
        (*(void (**)(MtScalableAllocator *))(p + 0x38 / 4))(this);
    }

    p = *(u32 **)&lbl_00000000;
    q = (u32 *)*arg;
    if (q != 0) {
        q = q + 2;
    } else {
        q = &lbl_00000004;
    }
    r = (*(u32 (**)(u32 *, u32 *, u32, u32))(*(u32 *)p + 0x30))(p, q, 2, 0);
    this->unk6C = (void *)r;
    if (r != 0) {
        r = 1;
    } else {
        r = 0;
    }
}
