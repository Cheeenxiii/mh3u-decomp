#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sUnit_dtor_005a1b0c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sAppUnit_DTI;

void sAppUnit_dtor(void *self)
{
    void *p = sUnit_dtor_005a1b0c(self);
    Allocator *a = func_00105828(&sAppUnit_DTI);
    a->vt->free(a, p);
}
