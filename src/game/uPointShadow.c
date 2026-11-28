#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uShadow_dtor_009377e8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uPointShadow_DTI;

void uPointShadow_vf1(void *self)
{
    void *p = uShadow_dtor_009377e8(self);
    Allocator *a = func_00105828(&uPointShadow_DTI);
    a->vt->free(a, p);
}
