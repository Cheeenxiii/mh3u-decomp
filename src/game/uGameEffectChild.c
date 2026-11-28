#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEffect_dtor_008a2710(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uGameEffectChild_DTI;

void uGameEffectChild_dtor(void *self)
{
    void *p = uEffect_dtor_008a2710(self);
    Allocator *a = func_00105828(&uGameEffectChild_DTI);
    a->vt->free(a, p);
}
