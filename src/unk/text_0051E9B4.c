#include "types.h"
#include "ptr.h"
typedef struct { s32 f0, f4, f8, fc; } R;
typedef struct { u8 pad[0xf4]; P(R) r; } O;
typedef struct { s32 f0, f4; P(O) o8; P(O) oc; P(O) o10; P(void) f14; union { f32 f; P(void) p; } f18; f32 f1c, f20; s32 f24, f28, f2c, f30; u32 f34; } S;
extern void cGUIInst_playSequence(void *, s32, s32);
static __softfp void body(S *self, O *a, O *b, O *c, void *d, f32 x, f32 y, f32 z)
{
    self->f14 = d;
    self->o8 = a;
    self->oc = b;
    self->o10 = c;
    self->f18.f = x;
    self->f1c = y;
    self->f20 = z;
    self->f24 = a->r ? a->r->f8 : 0;
    self->f28 = a->r ? a->r->fc : 0;
    if (b) {
        self->f2c = b->r ? b->r->f4 : 0;
        if (d && (self->f34 & 1)) cGUIInst_playSequence(d, 0, 0);
    }
    if (self->o10) {
        self->f30 = self->o10->r ? self->o10->r->f4 : 0;
        if (self->f18.p && (self->f34 & 1)) cGUIInst_playSequence(self->f18.p, 0, 0);
    }
}
__softfp void func_0051e9b4(S *self, O *a, O *b, O *c, void *d, f32 x, f32 y, f32 z)
{
    if (a) body(self, a, b, c, d, x, y, z);
}
