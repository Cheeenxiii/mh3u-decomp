#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uEffect2D_dtor_009a33d4(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uEffect2D_DTI;

void uEffect2D_dtor(void *self)
{
    void *p = uEffect2D_dtor_009a33d4(self);
    Allocator *a = func_00105828(&uEffect2D_DTI);
    a->vt->free(a, p);
}
