#include "types.h"
#include "ptr.h"
typedef struct Sub { u8 p[0x360]; u8 q360[0x51]; u8 f3b1; u8 p1[0x25e]; u8 f610; u8 p2[0x33]; u8 f644; u8 p3[0x3b]; u8 f680[0x84]; s32 f704; } Sub;
typedef struct Own { u8 p[0x1d8]; Sub s; } Own;
typedef struct A { u8 p[0x14]; P(Own) f14; } A;
static __inline Sub *sub(A *self) { return self->f14 ? &self->f14->s : 0; }
u16 func_00256890(A *self) { Sub *s = sub(self); if (s == 0) return 0; return (u16)s->f704; }
