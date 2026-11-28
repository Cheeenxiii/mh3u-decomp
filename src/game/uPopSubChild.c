#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uBaseModel_dtor_00197e80(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uPopSubChild_DTI;

void uPopSubChild_vf1(void *self)
{
    void *p = uBaseModel_dtor_00197e80(self);
    Allocator *a = func_00105828(&uPopSubChild_DTI);
    a->vt->free(a, p);
}
