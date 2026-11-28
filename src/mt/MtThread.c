#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtThread_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nCollisionUtil_cThreadFunc_DTI;



void func_0032b0ec(void *self)
{
    void *p = MtThread_vf0(self);
    Allocator *a = MtDTI_allocator(&nCollisionUtil_cThreadFunc_DTI);
    a->vt->free(a, p);
}
