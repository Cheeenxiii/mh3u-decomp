#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uPointLight_dtor_00280ec8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uActiveLight_DTI;

void uActiveLight_dtor(void *self)
{
    void *p = uPointLight_dtor_00280ec8(self);
    Allocator *a = MtDTI_allocator(&uActiveLight_DTI);
    a->vt->free(a, p);
}
