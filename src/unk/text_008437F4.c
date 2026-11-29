#include "ptr.h"
typedef float f32;
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct { char pad[0x38]; char v38[0x250]; char v288[0x20]; f32 f2a8; char pad2[0x3e0 - 0x2ac]; char v3e0[0x10]; u32 f3f0; u16 f3f4; char pad3[0x7c9 - 0x3f6]; u8 f7c9; } P;
typedef struct { char pad[0xc68]; f32 fc68; char pad2[0x1a48 - 0xc6c]; P(P) p; } S;
extern f32 func_0083db3c(S *);
extern f32 calcDistance_005852b4(void *, void *);
extern f32 calcDistance_005858f4(void *, void *);
extern u32 calcAngle_00584cd8(void *, void *);
extern void func_00584bfc(void *, f32, f32, f32);
void updateGauge_008437f4(S *self, u32 fl, f32 v)
{
    f32 z = 0.0f;
    f32 d = func_0083db3c(self) * v;
    if (fl & 2) {
        self->p->f2a8 = calcDistance_005852b4(self->p->v38, self->p->v288);
        { s32 one = 1; self->p->f7c9 = one; }
    } else {
        self->p->f2a8 = calcDistance_005858f4(self->p->v38, self->p->v288);
    }
    self->p->f2a8 += d;
    if (self->p->f2a8 < z) {
        self->p->f2a8 = z;
        if (!(fl & 0x10)) self->fc68 = 1.0f;
    }
    if (fl & 8)
        self->p->f3f0 = calcAngle_00584cd8(self->p->v38, self->p->v288);
    self->p->f3f4 = fl;
    func_00584bfc(self->p->v3e0, z, z, z);
}
