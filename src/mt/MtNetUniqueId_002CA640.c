#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtNetObject_dtor_0022d3f8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 MtNetUniqueId_DTI;

void MtNetUniqueId_dtor(void *self)
{
    void *p = MtNetObject_dtor_0022d3f8(self);
    Allocator *a = func_00105828(&MtNetUniqueId_DTI);
    a->vt->free(a, p);
}
