#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sLtRender_dtor_00990434(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sLtRender_DTI;

void sLtRender_dtor(void *self)
{
    void *p = sLtRender_dtor_00990434(self);
    Allocator *a = func_00105828(&sLtRender_DTI);
    a->vt->free(a, p);
}
