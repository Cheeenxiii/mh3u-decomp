#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uMaterialControl_dtor_003e2e8c(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uMaterialVjobCngColor_DTI;

void uMaterialVjobCngColor_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = func_00105828(&uMaterialVjobCngColor_DTI);
    a->vt->free(a, p);
}
