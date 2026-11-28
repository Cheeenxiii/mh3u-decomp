#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sApp_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sApp_DTI;

void sApp_dtor_0053f898(void *self)
{
    void *p = sApp_dtor(self);
    Allocator *a = MtDTI_allocator(&sApp_DTI);
    a->vt->free(a, p);
}
