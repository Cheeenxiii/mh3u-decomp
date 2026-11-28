#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *cSharedMemory_dtor_002d9ac0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cSharedMemory_DTI;

void cSharedMemory_dtor(void *self)
{
    void *p = cSharedMemory_dtor_002d9ac0(self);
    Allocator *a = MtDTI_allocator(&cSharedMemory_DTI);
    a->vt->free(a, p);
}
