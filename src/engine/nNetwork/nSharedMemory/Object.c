#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nNetwork_nSharedMemory_Object_dtor_00942088(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nNetwork_nSharedMemory_Object_DTI;



void nNetwork_nSharedMemory_Object_dtor(void *self)
{
    void *p = nNetwork_nSharedMemory_Object_dtor_00942088(self);
    Allocator *a = MtDTI_allocator(&nNetwork_nSharedMemory_Object_DTI);
    a->vt->free(a, p);
}
