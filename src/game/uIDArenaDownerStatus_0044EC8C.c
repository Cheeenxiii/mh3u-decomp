#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDArenaDownerStatus_dtor_0044ecb8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDArenaDownerStatus_DTI;

void uIDArenaDownerStatus_dtor(void *self)
{
    void *p = uIDArenaDownerStatus_dtor_0044ecb8(self);
    Allocator *a = MtDTI_allocator(&uIDArenaDownerStatus_DTI);
    a->vt->free(a, p);
}
