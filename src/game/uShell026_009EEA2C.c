#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uShell025_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uShell026_DTI;

void uShell026_dtor(void *self)
{
    void *p = uShell025_dtor(self);
    Allocator *a = MtDTI_allocator(&uShell026_DTI);
    a->vt->free(a, p);
}
