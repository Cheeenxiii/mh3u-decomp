#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEffectCore_dtor_00565094(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEffect047_DTI;

void uEffect047_dtor(void *self)
{
    void *p = uEffectCore_dtor_00565094(self);
    Allocator *a = MtDTI_allocator(&uEffect047_DTI);
    a->vt->free(a, p);
}
