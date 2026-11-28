#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uMaterialControl_dtor_003e2e8c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uMaterialVjobPatAnm_DTI;

void uMaterialVjobPatAnm_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = MtDTI_allocator(&uMaterialVjobPatAnm_DTI);
    a->vt->free(a, p);
}
