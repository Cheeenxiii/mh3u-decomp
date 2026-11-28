#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sRemoteProcedure_dtor_003cd5b8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sRemoteProcedure_DTI;

void sRemoteProcedure_dtor(void *self)
{
    void *p = sRemoteProcedure_dtor_003cd5b8(self);
    Allocator *a = MtDTI_allocator(&sRemoteProcedure_DTI);
    a->vt->free(a, p);
}
