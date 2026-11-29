#include "types.h"
#include "ptr.h"

s32 aAppAreaBase_vf9();
s32 removeEntry_0029ee84(s32, s32, s32);
s32 releaseEffect(s32, s32);
s32 func_005a0fa0(s32);
s32 sStage_releaseSun(s32);
s32 func_0088e9d4(s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern s32 data_00c406a0;
extern s32 data_00c42554;
extern s32 data_00ca898c;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aBoot_DTI;

void aBoot_vf9(void) {
    aAppAreaBase_vf9();
    func_0088e9d4(data_00beb6d0, 1);
    releaseEffect(data_00c406a0, 1);
    sStage_releaseSun(data_00c42554);
    func_005a0fa0(data_00ca898c);
    removeEntry_0029ee84(data_00c1bc58, 0xA, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x20, -1);
}

void aBoot_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aBoot_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
