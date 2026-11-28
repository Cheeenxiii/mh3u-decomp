#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uInfiniteLight_dtor_003a2a14(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uShadowLight_DTI;

void uShadowLight_dtor(void *self)
{
    void *p = uInfiniteLight_dtor_003a2a14(self);
    Allocator *a = func_00105828(&uShadowLight_DTI);
    a->vt->free(a, p);
}
