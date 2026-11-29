#include "types.h"
#include "ptr.h"

s32 func_00167900(s32);
s32 func_00257370(s32);
s32 aAppAreaBase_vf9();
s32 removeEntry_0029ee84(s32, s32, s32);
s32 func_002e7c68(s32);
s32 func_0031bf18(s32, s32, s32);
s32 func_00885570(s32);
s32 func_00889f7c(s32);
s32 func_0088b988(s32);
s32 func_0088d9f0(s32);
s32 func_00891858(s32);
s32 releaseEffect_008918c8(s32);
extern s32 data_00beb6d0;
extern s32 data_00c179d0;
extern s32 data_00c1bc58;
extern s32 data_00c39f90;
extern s32 data_00c3b9cc;
extern s32 data_00ca8920;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aVillage_DTI;

void aVillage_vf9(void) {
    aAppAreaBase_vf9();
    func_00167900(data_00ca8920);
    func_00885570(data_00c39f90);
    func_0031bf18(0xFF, 0xFF, 0);
    func_00891858(data_00beb6d0);
    releaseEffect_008918c8(data_00beb6d0);
    func_0088b988(data_00beb6d0);
    func_0088d9f0(data_00beb6d0);
    func_00889f7c(data_00beb6d0);
    func_00257370(data_00c3b9cc);
    removeEntry_0029ee84(data_00c1bc58, 8, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x19, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x1E, -1);
    removeEntry_0029ee84(data_00c1bc58, 3, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x27, -1);
    func_002e7c68(data_00c179d0);
}

void aVillage_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aVillage_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
