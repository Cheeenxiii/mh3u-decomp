/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { FU a, b; } F2;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0xa6]; u16 fa6; } Sub;
typedef struct Obj { P(void) vt; u8 pad[0x30]; P(Sub) f34; u8 pad1[0x3ec]; u32 f424; u32 f428; u16 h42c; u16 h42e; f32 f430; u8 b434; u8 p435[3];
  s32 f438, f43c, f440; f32 f444, f448; s32 f44c; V4 v450; u8 b460, b461, b462, b463, b464; u8 p465[3]; s32 f468; f32 f46c; } Obj;
typedef struct Mgr { u8 pad[0x418]; u32 f418; u8 pad2[0x84]; u32 f4a0; } Mgr;
extern P(void) data_00b6abc4;
extern P(Mgr) data_00c42538;
extern P(void) data_00ca898c;
extern Obj *func_0086f18c(Obj *self);
extern void *func_009f1dd8(u32 size, u32 align);
extern void func_009f1678(Obj *p, s32 a, V4 *v, s32 b, s32 c, F2 w, f32 y);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
static __inline Obj *ctor(Obj *self)
{
    self = func_0086f18c(self);
    self->vt = &data_00b6abc4;
    { V4 *q = &self->v450; q->w = 0.0f; }
    self->f438 = -1; self->f43c = -1; self->f440 = -1;
    self->h42c = 0; self->h42e = 0; self->f430 = 0.0f; self->b434 = 0;
    self->f444 = 0.0f; self->f448 = 0.0f;
    self->v450.x = 0.0f; self->v450.y = 0.0f; self->v450.z = 0.0f;
    self->b460 = 0; self->f46c = 0.0f;
    self->b461 = 0; self->b462 = 0; self->b463 = 0; self->b464 = 0;
    self->f468 = 0;
    self->f424 = data_00c42538->f418;
    self->f428 = data_00c42538->f4a0;
    return self;
}
void func_0063d97c(void *self, s32 a, s32 b, s32 c, f32 x, s32 d, F2 w, f32 y)
{
    Obj *m = func_009f1dd8(0x470, 0x10);
    if (m) {
        Obj *p = ctor(m);
        V4 v;
        v.x = 0.0f; v.y = 0.0f; v.z = x; v.w = 0.0f;
        func_009f1678(p, a, &v, b, c, w, y);
        p->f34->fa6 = d;
        sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
    }
}
