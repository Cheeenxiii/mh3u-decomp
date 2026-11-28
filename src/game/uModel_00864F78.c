#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uModel_dtor_00864fa4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uModel_DTI;

void uModel_dtor(void *self)
{
    void *p = uModel_dtor_00864fa4(self);
    Allocator *a = MtDTI_allocator(&uModel_DTI);
    a->vt->free(a, p);
}
