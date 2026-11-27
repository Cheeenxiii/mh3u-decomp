#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rGrassWind_dtor_0015b638(void *self);
extern Allocator *func_00105828(void *key);
extern u8 rGrassWind_DTI;

void rGrassWind_dtor(void *self)
{
    void *p = rGrassWind_dtor_0015b638(self);
    Allocator *a = func_00105828(&rGrassWind_DTI);
    a->vt->free(a, p);
}
