#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sID_IDCustom_dtor_00532f90(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sID_IDCustom_DTI;

void sID_IDCustom_dtor(void *self)
{
    void *p = sID_IDCustom_dtor_00532f90(self);
    Allocator *a = MtDTI_allocator(&sID_IDCustom_DTI);
    a->vt->free(a, p);
}
