#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uShell_dtor_0086f2c4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uShell051_DTI;

void uShell051_dtor(void *self)
{
    void *p = uShell_dtor_0086f2c4(self);
    Allocator *a = MtDTI_allocator(&uShell051_DTI);
    a->vt->free(a, p);
}
