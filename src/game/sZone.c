#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sZone_dtor_005a49cc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sZone_DTI;

void sZone_dtor(void *self)
{
    void *p = sZone_dtor_005a49cc(self);
    Allocator *a = MtDTI_allocator(&sZone_DTI);
    a->vt->free(a, p);
}
