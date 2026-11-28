#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sCollision_cSbcSkinMesh_dtor_0016b018(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_cSbcSkinMesh_DTI;

void sCollision_cSbcSkinMesh_dtor(void *self)
{
    void *p = sCollision_cSbcSkinMesh_dtor_0016b018(self);
    Allocator *a = MtDTI_allocator(&sCollision_cSbcSkinMesh_DTI);
    a->vt->free(a, p);
}
