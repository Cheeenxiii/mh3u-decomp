#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEffectCore_dtor_00565094(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEffect013_Mahi_DTI;

void uEffect013_Mahi_dtor(void *self)
{
    void *p = uEffectCore_dtor_00565094(self);
    Allocator *a = MtDTI_allocator(&uEffect013_Mahi_DTI);
    a->vt->free(a, p);
}
