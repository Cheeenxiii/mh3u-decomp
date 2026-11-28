#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nZone_cContentsPool_dtor_00589088(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nZone_cContentsPool_DTI;



void nZone_cContentsPool_dtor(void *self)
{
    void *p = nZone_cContentsPool_dtor_00589088(self);
    Allocator *a = MtDTI_allocator(&nZone_cContentsPool_DTI);
    a->vt->free(a, p);
}
