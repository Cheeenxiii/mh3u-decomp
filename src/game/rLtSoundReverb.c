#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rLtSoundReverb_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rLtSoundReverb_DTI;

void rLtSoundReverb_vf1(void *self)
{
    void *p = rLtSoundReverb_dtor(self);
    Allocator *a = MtDTI_allocator(&rLtSoundReverb_DTI);
    a->vt->free(a, p);
}
