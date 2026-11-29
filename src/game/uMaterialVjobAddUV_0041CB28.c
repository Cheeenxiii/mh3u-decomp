#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };
extern void *uMaterialControl_dtor_003e2e8c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uMaterialVjobAddUV_DTI;

s32 func_0041cb28(u8 *self) {
    f32 temp_s0;

    temp_s0 = (*(f32 *)((u8 *)(self) + 0x34C));
    if (((s32) temp_s0 != -1) && (temp_s0 <= (*(f32 *)((u8 *)(self) + 0x348)))) {
        return 1;
    }
    return 0;
}

void uMaterialVjobAddUV_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = MtDTI_allocator(&uMaterialVjobAddUV_DTI);
    a->vt->free(a, p);
}
