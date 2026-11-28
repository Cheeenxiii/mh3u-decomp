#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rZone_dtor_0058cd44(void *self);
extern Allocator *func_00105828(void *key);
extern u8 rZone_DTI;

void rZone_dtor(void *self)
{
    void *p = rZone_dtor_0058cd44(self);
    Allocator *a = func_00105828(&rZone_DTI);
    a->vt->free(a, p);
}
