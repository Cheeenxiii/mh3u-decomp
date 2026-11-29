/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x38]; f32 f38; f32 f3c; f32 f40; u8 pad2[0x40]; u32 f84; u8 pad3[0x260 - 0x88]; f32 f260; f32 f264; f32 f268; } P;
typedef struct S { u8 pad[0x14]; f32 dt; u8 pad2[0x1a48 - 0x18]; P(P) p; u8 pad3[0x1ee0 - 0x1a4c]; s8 f1ee0; u8 pad4[0x13]; f32 f1ef4; } S;
extern s32 func_00833628(S *);
extern f32 func_0083c6cc(S *);
extern f32 func_0083db3c(S *);
static __inline u16 toAng(f32 deg) { return (u16)(s32)(deg * 65536.0f * (1.0f / 360.0f) + 0.5f); }
#define C0 func_0083c6cc(self)
#define C1 func_0083db3c(self)
#define B2 self->p->f40 += C0 * C1 * self->p->f268 * (self->dt * 0.5f);
#define B1 self->p->f38 += C0 * C1 * self->p->f260 * (self->dt * 0.5f);
static void addAng(S *self, f32 rate) { self->p->f84 += toAng(self->f1ef4 * self->dt * rate); }
void func_007ad25c(S *self) { if (self->f1ee0 && func_00833628(self)) { addAng(self, 1.0f); B1 B2 } }
