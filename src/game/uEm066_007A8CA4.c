#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x38]; f32 f38; f32 f3c; f32 f40; u8 pad2[0x260 - 0x44]; f32 f260; f32 f264; f32 f268; } P;
typedef struct S { u8 pad[0x14]; f32 dt; u8 pad2[0x1a48 - 0x18]; P(P) p; } S;
extern s32 uEm066_calcHormRate(S *, s32, f32 *);
extern void func_00839968(S *);
extern void uEm041_rotatePos(f32 *, u32);
extern f32 func_0083db3c(S *);
void uEm066_updateLerpPos(S *self, u32 ang, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g) { f32 rate; f32 t; if (uEm066_calcHormRate(self, 3, &rate) && d <= c) { t = (c - d) / (e - d); if (t > 1.0f) t = 1.0f; func_00839968(self); self->p->f268 = (f + t * (g - f)) / ((b - a) * 0.5f); uEm041_rotatePos(&self->p->f260, ang); self->p->f38 += func_0083db3c(self) * 0.5f * (self->p->f260 * self->dt) * rate; self->p->f40 += func_0083db3c(self) * 0.5f * (self->p->f268 * self->dt) * rate; } }
