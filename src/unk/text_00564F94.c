#include "types.h"
#include "ptr.h"

typedef struct aStaffroll {
    u8 pad0[0x4];
    u32 mRno;
    u8 pad8[0x14 - 0x8];
    u8 mInit;
    u8 pad15[0x18 - 0x15];
    s32 mAreaPt;
} aStaffroll;
typedef struct Obj { u8 pad[0x4]; u32 flags; } Obj;

u32 uGeometry2Collider_cNodeGeometryInfo_vf14(aStaffroll *this)
{
    u32 (*fp)(void *);
    u32 r;
    fp = *(u32 (**)(void *))(*(u32 *)this + 0x14);
    r = fp(this);
    return *(u32 *)(r + 4);
}

void setFlag800(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2048;
    else
        self->flags &= ~2048;
}

void func_00564fc4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 1024;
    else
        self->flags &= ~1024;
}

void func_00564fdc(void) {

}

u32 func_00564fe0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 4) & 0x800) >> 0xB;
}

void func_00564ff0(u8 *self) {

}

void func_00564ff4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 4) = (s32) ((arg1 & 7) | (LD(s32, arg0, 4) & ~7));
}
