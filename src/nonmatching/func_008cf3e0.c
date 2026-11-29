#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef unsigned long long u64;
typedef struct { u8 pad[0x1c]; s32 f1c[5]; u32 lo, hi; } E;
typedef struct { u8 pad[0x1c]; s32 v; } W;
typedef struct { u8 p0[2]; u8 b2; u8 p1[0x3ad]; u8 f3b0; u8 p2; u16 h3b2; } P;
typedef struct { u8 pad[0xd5c]; P(P) p; } S;
extern s32 func_00a39820(S *, s32); extern E *func_00893dc0(void *, u8, u16); extern u64 uPlayerTest_checkInput(S *); extern u64 uPlayer_checkMotionFlags(S *);
extern P(void) data_00c40738;
static __inline u64 bit(s32 n) { return (u64)1 << n; }
u64 func_008cf3e0(S *self, s32 mode) { E *e; u64 r; s32 i;
  if (!func_00a39820(self, 1)) return 0;
  e = func_00893dc0(data_00c40738, self->p->f3b0, self->p->h3b2);
  if (!e) return 0;
  r = ((u64)e->hi << 32) + e->lo;
  if (self->p->b2 == 10) return uPlayer_checkMotionFlags(self) | r;
  if (mode == 1) { r = 0; for (i = 0; i < 5; i++) { W *w = (W *)((s32 *)e + i); if (w->v != -1) r |= bit(w->v); } }
  else r |= uPlayerTest_checkInput(self);
  if (self->p->b2 != 0xd) { r &= ~bit(39); r &= ~bit(40); r &= ~bit(41); }
  return r; }
