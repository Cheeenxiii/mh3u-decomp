#include "types.h"
#include "ptr.h"
typedef struct A A;
typedef void FnFree(A *, void *);
struct AVt { P(void) slot[11]; FPTR(FnFree) free; };
struct A { P(struct AVt) vt; };
typedef struct { P(void) vt; u8 pad[0x88]; s32 f8c; u8 pad2[0x18]; P(void) fa8; u8 pad3[0x38]; u32 fe4; u8 pad4[0xc0]; P(void) f1a8; s32 f1ac, f1b0; } S;
extern u8 data_00b5bf50[];
extern u8 cParticleGenerator_DTI[];
extern A *MtDTI_allocator(void *);
extern void *removeListNode(S *, void *);
extern S *cParticleManager_dtor_003c8df0(S *);
S *cParticleGenerator_dtor_00414904(S *self)
{
    void *n = self->fa8;
    self->vt = data_00b5bf50;
    if (n && (self->fe4 & 0x400)) {
        while (n) n = removeListNode(self, n);
    }
    if (self->f1a8) {
        A *a = MtDTI_allocator(cParticleGenerator_DTI);
        CALL_FPTR(a->vt->free)(a, self->f1a8);
        self->f1a8 = 0;
        self->f8c = 0;
        self->f1ac = 0;
        self->f1b0 = 0;
    }
    return cParticleManager_dtor_003c8df0(self);
}
