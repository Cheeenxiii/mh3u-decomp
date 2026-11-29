#include "types.h"
#include "ptr.h"

void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
typedef struct aStaffroll {
    u8 pad0[0x4];
    u32 mRno;
    u8 pad8[0x14 - 0x8];
    u8 mInit;
    u8 pad15[0x18 - 0x15];
    s32 mAreaPt;
} aStaffroll;

void func_00261dd0(u8 *self) {
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}

u32 uDynamicSbc_vf14(aStaffroll *this)
{
    u32 (*fp)(void *);
    u32 r;
    fp = *(u32 (**)(void *))(*(u32 *)this + 0x14);
    r = fp(this);
    return *(u32 *)(r + 4);
}

s32 func_00261dec(u8 *self) {
    return (LD(s32, self, 0x30));
}
