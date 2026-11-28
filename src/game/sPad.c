#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sPad_dtor_00543960(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sPad_DTI;

void sPad_dtor(void *self)
{
    void *p = sPad_dtor_00543960(self);
    Allocator *a = func_00105828(&sPad_DTI);
    a->vt->free(a, p);
}
