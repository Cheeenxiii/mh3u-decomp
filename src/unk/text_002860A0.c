#include "types.h"
#include "ptr.h"

s32 MtGeomRayY_vf63(u8 *);
s32 func_0046c4f8(s32, s32, s32, s32, s32);
s32 initBuffer_002ca600(s32);
s32 MtNetUniqueId_dtor_002ca66c(s32);
typedef struct Obj Obj;
typedef struct Sub Sub;
typedef void FnFc(Sub *self, void *a, void *b);
struct SubVt { P(void) f[11]; FPTR(FnFc) fc; };
struct Sub { P(struct SubVt) vt; };
typedef s32 FnF18(Obj *self);
struct ObjVt { P(void) f[6]; FPTR(FnF18) f18; };
struct Obj { P(struct ObjVt) vt; u8 pad[0x74]; P(Sub) sub; };
extern void func_0022d080(Obj *self);
extern __weak void release_0022d104(Obj *self);

void clear_002860a0(u8 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    LD(s8, arg0, 0) = 0;
    MtGeomRayY_vf63(arg0 + 4);
    LD(s32, arg0, 0x74) = 0;
    LD(s32, arg0, 0x78) = 0;
    LD(s32, arg0, 0x7C) = 0;
    LD(s32, arg0, 0x80) = 0;
    LD(s32, arg0, 0x84) = 0;
    LD(s32, arg0, 0x88) = 0;
    LD(s32, arg0, 0x8C) = 0;
    LD(s32, arg0, 0x90) = 0;
    LD(s8, arg0, 0x94) = 0;
    LD(s8, arg0, 0x95) = 0;
}

void func_002860e8(s32 arg0, s32 arg1) {
    func_0046c4f8(arg0 + 0x2C, arg1, 0x304, 1, 0);
}

s32 func_0028610c(s32 p) {
    return initBuffer_002ca600(p + 0x2a4) - 0x2a4;
}

s32 MtNetUniqueId_dtor_00286120(s32 p) {
    return MtNetUniqueId_dtor_002ca66c(p + 0x2a4) - 0x2a4;
}

void func_00286130(Obj *self, void *a, void *b)
{
    func_0022d080(self);
    if (self->sub && !CALL_FPTR(self->vt->f18)(self))
        CALL_FPTR(self->sub->vt->fc)(self->sub, a, b);
    release_0022d104(self);
}
