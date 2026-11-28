#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rLtSoundStreamRequest_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rLtSoundStreamRequest_DTI;

void rLtSoundStreamRequest_vf1(void *self)
{
    void *p = rLtSoundStreamRequest_vf0(self);
    Allocator *a = MtDTI_allocator(&rLtSoundStreamRequest_DTI);
    a->vt->free(a, p);
}
