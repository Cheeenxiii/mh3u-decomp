#include "types.h"
typedef struct { u32 w[0x10]; } Fl;
typedef struct { u8 pad[0x6e74]; Fl fl; } D;
typedef struct { u8 pad[0x6e74]; u32 v; } W;
typedef struct { u8 pad[0x14]; D *d; } S;
extern u32 calcIndexFromId(S *self, s32 id);
s32 isFlagSet_0099b62c(S *self, s32 id) { u32 i = calcIndexFromId(self, id); u32 w = i >> 5; if (i != 0xffff && w < 0x10) { W *p = (W *)((u32 *)self->d + w); if (p->v & (1 << (i & 0x1f))) return 1; } return 0; }
