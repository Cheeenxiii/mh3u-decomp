#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uShell_dtor_0086f2c4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uShell025_DTI;

void uShell025_dtor_009edecc(void *self)
{
    void *p = uShell_dtor_0086f2c4(self);
    Allocator *a = MtDTI_allocator(&uShell025_DTI);
    a->vt->free(a, p);
}
