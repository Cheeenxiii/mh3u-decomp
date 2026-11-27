#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uShell_dtor_0086f2c4(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uShell005_DTI;

void uShell005_dtor(void *self)
{
    void *p = uShell_dtor_0086f2c4(self);
    Allocator *a = func_00105828(&uShell005_DTI);
    a->vt->free(a, p);
}
