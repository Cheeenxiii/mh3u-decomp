#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nZone_cLayoutElement_dtor_0058a5f4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nZone_cLayoutElement_DTI;



void nZone_cLayoutElement_dtor(void *self)
{
    void *p = nZone_cLayoutElement_dtor_0058a5f4(self);
    Allocator *a = MtDTI_allocator(&nZone_cLayoutElement_DTI);
    a->vt->free(a, p);
}
