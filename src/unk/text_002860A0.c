#include "types.h"

s32 MtGeomRayY_vf63(u8 *);
s32 func_0046c4f8(s32, s32, s32, s32, s32);
s32 initBuffer_002ca600(s32);
s32 MtNetUniqueId_dtor_002ca66c(s32);
typedef struct Obj Obj;
typedef struct Sub Sub;
struct SubVt { void *f[11]; void (*fc)(Sub *self, void *a, void *b); };
struct Sub { struct SubVt *vt; };
struct ObjVt { void *f[6]; s32 (*f18)(Obj *self); };
struct Obj { struct ObjVt *vt; u8 pad[0x74]; Sub *sub; };
extern void func_0022d080(Obj *self);
extern __weak void release_0022d104(Obj *self);

void clear_002860a0(u8 *arg0) {
    if (arg0 == NULL) {
        return;
    }
    (*(s8 *)((u8 *)(arg0) + 0)) = 0;
    MtGeomRayY_vf63(arg0 + 4);
    (*(s32 *)((u8 *)(arg0) + 0x74)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x78)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x84)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x88)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x8C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x90)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x94)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x95)) = 0;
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
    if (self->sub && !self->vt->f18(self))
        self->sub->vt->fc(self->sub, a, b);
    release_0022d104(self);
}
