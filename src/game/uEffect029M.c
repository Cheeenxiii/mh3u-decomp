#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEffectCore_dtor_00565094(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uEffect029M_DTI;

void uEffect029M_dtor(void *self)
{
    void *p = uEffectCore_dtor_00565094(self);
    Allocator *a = func_00105828(&uEffect029M_DTI);
    a->vt->free(a, p);
}
