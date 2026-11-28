#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uShadow_dtor_009377e8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uUniformShadow_DTI;

void uUniformShadow_dtor(void *self)
{
    void *p = uShadow_dtor_009377e8(self);
    Allocator *a = MtDTI_allocator(&uUniformShadow_DTI);
    a->vt->free(a, p);
}
