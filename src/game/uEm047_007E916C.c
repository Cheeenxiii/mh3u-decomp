#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEm047_dtor_007e9198(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uEm047_DTI;

void uEm047_dtor(void *self)
{
    void *p = uEm047_dtor_007e9198(self);
    Allocator *a = func_00105828(&uEm047_DTI);
    a->vt->free(a, p);
}
