#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uPlayer_dtor_00936958(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uPlayerTest_DTI;

void uPlayerTest_dtor(void *self)
{
    void *p = uPlayer_dtor_00936958(self);
    Allocator *a = MtDTI_allocator(&uPlayerTest_DTI);
    a->vt->free(a, p);
}
