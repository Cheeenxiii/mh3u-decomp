#include "types.h"
#include "ptr.h"

s32 func_002eadd4(u8 *);
s32 uEffect_vf10();
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uEffect_dtor_008a2710(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uCameraEffect_DTI;

void uCameraEffect_vf10(u8 *arg0) {
    uEffect_vf10();
    if ((LD(u8, arg0, 0x210) != 0) && !(LD(s32, arg0, 0xF0) & 0x80000)) {
        func_002eadd4(arg0);
    }
}

void uCameraEffect_dtor(void *self)
{
    void *p = uEffect_dtor_008a2710(self);
    Allocator *a = MtDTI_allocator(&uCameraEffect_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
