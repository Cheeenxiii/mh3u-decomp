#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uUniformShadow_dtor_009377e4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uAppUniformShadow_DTI;

void uAppUniformShadow_dtor(void *self)
{
    void *p = uUniformShadow_dtor_009377e4(self);
    Allocator *a = MtDTI_allocator(&uAppUniformShadow_DTI);
    a->vt->free(a, p);
}
