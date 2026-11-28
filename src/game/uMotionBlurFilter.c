#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uMultiFilter_dtor_008a3060(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uMotionBlurFilter_DTI;

void uMotionBlurFilter_dtor(void *self)
{
    void *p = uMultiFilter_dtor_008a3060(self);
    Allocator *a = func_00105828(&uMotionBlurFilter_DTI);
    a->vt->free(a, p);
}
