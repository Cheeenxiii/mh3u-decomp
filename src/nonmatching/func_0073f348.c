/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[3]; u8 f3; } P;
typedef struct Sub { u8 b[8]; u16 h[0x10]; f32 t[8]; f32 t2[8]; u8 pad[0x40]; f32 t3[8]; } Sub;
typedef struct S { u8 pad[0x14]; f32 dt; u8 pad2[0x1a48 - 0x18]; P(P) p; u8 pad3[0x1e70 - 0x1a4c]; Sub s; } S;
typedef struct G { u8 pad[0x4044]; s32 lv; } G;
extern P(G) data_00c1bff8;
extern void func_0073f978(S *, s32);
static __inline void setSt(S *self, Sub *s, u8 i, s32 st) { s->h[i] = st; s->t[i] = 0.0f; s->t2[i] = 0.0f; s->b[i] = 0; s->t3[i] = 0.0f; func_0073f978(self, i); }
#define TK s->t[idx] += self->dt * 0.5f;
#define C13_1 case 1: TK if (data_00c1bff8->lv >= 3) { if (s->t[idx] > 90.0f) setSt(self, s, idx, 0); } else { if (s->t[idx] > 90.0f) setSt(self, s, idx, 0); } break;
#define C13_2 case 2: TK if (data_00c1bff8->lv >= 3) { if (s->t[idx] > 600.0f) setSt(self, s, idx, 1); } else { if (s->t[idx] > 900.0f) setSt(self, s, idx, 1); } break;
#define C13_3 case 3: TK if (data_00c1bff8->lv >= 3) { if (s->t[idx] > 60.0f) setSt(self, s, idx, 2); } else { if (s->t[idx] > 60.0f) setSt(self, s, idx, 2); } break;
#define C39_1 case 1: TK if (s->t[idx] > 60.0f) setSt(self, s, idx, 0); break;
#define C39_2 case 2: case 3: TK if (s->t[idx] > 1290.0f) setSt(self, s, idx, 1); break;
#define BODY(F) void func_0073f348(S *self, u32 idx) { P *p = self->p; Sub *s = &self->s; switch (p->f3) { case 0x13: switch (s->h[idx]) { case 0: break; case 1: TK if (data_00c1bff8->lv >= 3) { if (s->t[idx] > 90.0f) F(self, s, idx, 0); } else { if (s->t[idx] > 90.0f) F(self, s, idx, 0); } break; case 2: TK if (data_00c1bff8->lv >= 3) { if (s->t[idx] > 600.0f) F(self, s, idx, 1); } else { if (s->t[idx] > 900.0f) F(self, s, idx, 1); } break; case 3: TK if (data_00c1bff8->lv >= 3) { if (s->t[idx] > 60.0f) F(self, s, idx, 2); } else { if (s->t[idx] > 60.0f) F(self, s, idx, 2); } break; } break; case 0x39: switch (s->h[idx]) { case 0: break; case 1: TK if (s->t[idx] > 60.0f) F(self, s, idx, 0); break; case 2: case 3: TK if (s->t[idx] > 1290.0f) F(self, s, idx, 1); break; } break; } }
BODY(setSt)
