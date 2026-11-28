#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uPlayer_dtor_00936958(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uPlayerTest_DTI;

void uPlayerTest_dtor(void *self)
{
    void *p = uPlayer_dtor_00936958(self);
    Allocator *a = func_00105828(&uPlayerTest_DTI);
    a->vt->free(a, p);
}
