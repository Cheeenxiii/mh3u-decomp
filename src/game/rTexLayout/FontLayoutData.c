#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rTexLayout_FontLayoutData_dtor_0015e828(void *self);
extern Allocator *func_00105828(void *key);
extern u8 rTexLayout_FontLayoutData_DTI;

void rTexLayout_FontLayoutData_dtor(void *self)
{
    void *p = rTexLayout_FontLayoutData_dtor_0015e828(self);
    Allocator *a = func_00105828(&rTexLayout_FontLayoutData_DTI);
    a->vt->free(a, p);
}
