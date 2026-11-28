#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cRemoteProcedure_dtor_003c9830(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cRemoteProcedure_DTI;

void cRemoteProcedure_dtor(void *self)
{
    void *p = cRemoteProcedure_dtor_003c9830(self);
    Allocator *a = MtDTI_allocator(&cRemoteProcedure_DTI);
    a->vt->free(a, p);
}
