#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cZoneLayout_dtor_00253774(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cZoneLayout_DTI;

void cZoneLayout_dtor(void *self)
{
    void *p = cZoneLayout_dtor_00253774(self);
    Allocator *a = MtDTI_allocator(&cZoneLayout_DTI);
    a->vt->free(a, p);
}
