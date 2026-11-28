#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sCec_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sMH3GCec_DTI;

void sMH3GCec_vf1(void *self)
{
    void *p = sCec_vf0(self);
    Allocator *a = MtDTI_allocator(&sMH3GCec_DTI);
    a->vt->free(a, p);
}
