#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x1c]; f32 f1c; u8 p2[0x18]; u32 lo:16; u32 off:16; } H;
typedef struct { u8 pad[0x30]; P(H) h; } S;
typedef struct { u8 pad[0xc]; u32 lo:24; u32 cur:1; u32 nxt:1; u32 hi:6; u32 f10; u8 p2[0x2c]; f32 f40[2]; f32 f48; } E;
extern s32 func_00a1bae8(S *, void *, E *);
extern f32 calcInterpolatedValue_008760a4(void *, s32, f32);
s32 func_00400cf8(S *self, E *e, f32 lim) { s32 r = 1; f32 v;
  if (e->f10 & 0x100000) { H *h = self->h; void *t = h->off ? (u8 *)h + h->off : 0; v = calcInterpolatedValue_008760a4(t, func_00a1bae8(self, t, e), e->f48); if (v < lim) v = lim; e->f40[e->cur] = v; }
  else if (e->f10 & 0x100) { f32 d = e->f48; v = e->f40[e->nxt] + d; if (v < lim) { v = lim; r = 0; } e->f48 = self->h->f1c * d; e->f40[e->cur] = v; }
  return r; }
