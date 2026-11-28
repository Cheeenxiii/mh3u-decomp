#include "types.h"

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
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aStaffroll_DTI;



u32 uGeometry2Collider_cNodeGeometryInfo_vf14(aStaffroll *this)
{
    u32 (*fp)(void *);
    u32 r;
    fp = *(u32 (**)(void *))(*(u32 *)this + 0x14);
    r = fp(this);
    return *(u32 *)(r + 4);
}
