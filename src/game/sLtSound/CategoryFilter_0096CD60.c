#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef void FnF20(O *, s32);
typedef void FnFc(O *);
struct OVt { u8 pad[0xc]; FPTR(FnFc) fc; u8 pad2[0x10]; FPTR(FnF20) f20; };
struct O { P(struct OVt) vt; u8 pad[0x18]; P(O) f1c; };
void sLtSound_CategoryFilter_vf31(O *self)
{
    CALL_FPTR(self->vt->f20)(self, 0);
    if (self->f1c) {
        CALL_FPTR(self->f1c->vt->fc)(self->f1c);
        self->f1c = 0;
    }
}
