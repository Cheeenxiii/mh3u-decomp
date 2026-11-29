#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sCollision_cSbcSkinMesh_dtor_0016b018(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_cSbcSkinMesh_DTI;

void sCollision_cSbcSkinMesh_dtor(void *self)
{
    void *p = sCollision_cSbcSkinMesh_dtor_0016b018(self);
    Allocator *a = MtDTI_allocator(&sCollision_cSbcSkinMesh_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
