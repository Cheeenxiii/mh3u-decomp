#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uCoord_dtor_0068620c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uKemuri_DTI;

void uKemuri_vf1(void *self)
{
    void *p = uCoord_dtor_0068620c(self);
    Allocator *a = func_00105828(&uKemuri_DTI);
    a->vt->free(a, p);
}
