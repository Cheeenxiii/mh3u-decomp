#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct Obj Obj;
typedef s32 FnF80(Obj *);
typedef struct { P(void) pad[32]; FPTR(FnF80) f80; } Vt;
struct Obj { P(Vt) vt; };
typedef struct { s32 f0, f4, f8, fc, f10, f14; f32 f18, f1c; s32 f20; } D;
typedef struct { u8 pad[0x60]; P(D) d; } Self;
extern __softfp void func_00332e8c(s32, s32, s32, s32, f32, f32, s32, Obj *, s32);
static void w(s32 a, s32 b, s32 c, s32 d, f32 x, f32 y, s32 e, Obj *o, s32 f) { func_00332e8c(a, b, c, d, x, y, e, o, f); }
static void body(Self *self, Obj *o, s32 c)
{
    if (CALL_FPTR(o->vt->f80)(o)) {
        D *d = self->d;
        w(d->f8, d->fc, d->f10, d->f14, d->f18, d->f1c, d->f20, o, c);
    }
}
void spawnEffect_00333ed8(Self *self, Obj *o, s32 c)
{
    if (self) body(self, o, c);
}
