#include "types.h"
#include "ptr.h"

s32 aAppAreaBase_vf9();
s32 removeEntry_0029ee84(s32, s32, s32);
s32 func_005263c4(s32, s32);
s32 func_0088e958(s32);
s32 func_0088fb28(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern s32 data_00c406a0;
typedef struct aStaffroll {
    u8 pad0[0x4];
    u32 mRno;
    u8 pad8[0x14 - 0x8];
    u8 mInit;
    u8 pad15[0x18 - 0x15];
    s32 mAreaPt;
} aStaffroll;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aStaffroll_DTI;

void aStaffroll_vf9(void) {
    aAppAreaBase_vf9();
    func_0088e958(data_00beb6d0);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_005263c4(data_00c406a0, 0);
    removeEntry_0029ee84(data_00c1bc58, 0xC, -1);
}

u32 aStaffroll_vf11(aStaffroll *this)
{
    u32 (*fp)(void *);
    u32 r;
    fp = *(u32 (**)(void *))(*(u32 *)this + 0x14);
    r = fp(this);
    return *(u32 *)(r + 4);
}

void aStaffroll_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aStaffroll_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
