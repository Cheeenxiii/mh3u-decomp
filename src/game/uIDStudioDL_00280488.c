#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDStudio_dtor_009a8c88(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDStudioDL_DTI;

void uIDStudioDL_dtor(void *self)
{
    void *p = uIDStudio_dtor_009a8c88(self);
    Allocator *a = MtDTI_allocator(&uIDStudioDL_DTI);
    a->vt->free(a, p);
}
