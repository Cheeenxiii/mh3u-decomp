#include "types.h"
#include "ptr.h"
typedef struct Q { u8 q[0x51]; u8 f51; } Q;
typedef struct Sub { u8 p[0x360]; Q q360; u8 p1[0x25e]; u8 f610; u8 p2[0x33]; u8 f644; u8 p3[0x3b]; u8 f680[0x84]; s32 f704; } Sub;
typedef struct Own { u8 p[0x1d8]; Sub s; } Own;
typedef struct A { u8 p[0x14]; P(Own) f14; } A;
static __inline Sub *sub(A *self) { return self->f14 ? &self->f14->s : 0; }
extern void startRequest(A *self, s32 a, s32 b);
void func_00257f64(A *self) { Sub *s = sub(self); Q *q; if (s == 0) return; q = &s->q360; startRequest(self, 2, 0); q->f51 = 0x28; }
