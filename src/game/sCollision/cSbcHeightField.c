#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sCollision_cSbcHeightField_dtor_0016e224(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sCollision_cSbcHeightField_DTI;

void sCollision_cSbcHeightField_dtor(void *self)
{
    void *p = sCollision_cSbcHeightField_dtor_0016e224(self);
    Allocator *a = func_00105828(&sCollision_cSbcHeightField_DTI);
    a->vt->free(a, p);
}
