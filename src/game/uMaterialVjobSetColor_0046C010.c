#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };
extern void *uMaterialControl_dtor_003e2e8c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uMaterialVjobSetColor_DTI;
extern s32 data_00ca8bb4;

void uMaterialVjobSetColor_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = MtDTI_allocator(&uMaterialVjobSetColor_DTI);
    a->vt->free(a, p);
}

void func_0046c03c(u8 *self, s32 arg1) {
    if (arg1 != 0) {
        (*(s32 (**)(s32))((u8 *)(&data_00ca8bb4) + 4))(arg1);
    }
}
