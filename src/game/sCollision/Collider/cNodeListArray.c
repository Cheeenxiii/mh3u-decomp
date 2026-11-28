#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtArray_dtor_0087169c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sCollision_Collider_cNodeListArray_DTI;

void sCollision_Collider_cNodeListArray_dtor(void *self)
{
    void *p = MtArray_dtor_0087169c(self);
    Allocator *a = func_00105828(&sCollision_Collider_cNodeListArray_DTI);
    a->vt->free(a, p);
}
