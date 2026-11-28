#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtTree_dtor_005ac050(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtCollisionUtil_MtTreeDTI_DTI;



void MtCollisionUtil_MtTreeDTI_dtor(void *self)
{
    void *p = MtTree_dtor_005ac050(self);
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtTreeDTI_DTI);
    a->vt->free(a, p);
}
