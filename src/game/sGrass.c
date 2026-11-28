#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sGrass_dtor_005c9a2c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sGrass_DTI;

void sGrass_dtor(void *self)
{
    void *p = sGrass_dtor_005c9a2c(self);
    Allocator *a = func_00105828(&sGrass_DTI);
    a->vt->free(a, p);
}
