/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct E { u32 id; s32 f4; s32 f8; s32 fc; } E;
typedef struct Sub { u8 pad[0x8710]; E list[4][0x80]; s32 cnt[4]; u8 pad2[0xa814 - 0xa720]; P(E) ext; u8 pad3[0x14]; E fix[5]; } Sub;
typedef struct Q { u8 pad[0x867e]; s8 f867e; } Q;
typedef struct S { u8 pad[0x658]; Sub s; } S;
typedef struct SQ { u8 pad[0xaf98]; P(Q) q; } SQ;
typedef struct G { u8 pad[0x191]; u8 f191; } G;
extern P(G) data_00c3b978;
static __inline s32 cur(S *self) { Q *q; if (data_00c3b978->f191 == 1) return 0; q = ((SQ *)self)->q; return q ? q->f867e : 0; }
#define HA E *findEntryById_00628738(S *self, u32 id) { Sub *s = &self->s; s32 i; if (s) { if (id < 0x20) { E *e = s->fix; for (i = 0; i < 5; i++, e++) if (e->id == id) return e; } else { s32 k = cur(self); s32 n = s->cnt[k]; E *e = s->list[k]; for (i = 0; i < n; i++, e++) if (e->id == id) return e;
#define TA } return 0; } return (E *)s; }
static __inline E *at(E *t, s32 i) { return &t[i]; }
typedef struct X { u8 pad[8]; s32 f8; } X;
typedef struct E4 { s32 v[4]; } E4;
HA { u8 *t = (u8 *)s->ext; if (t) { for (i = 0; i < 6; i++) { s32 o = i * 0x10; if (*(s32 *)&t[o + 8] != 0 && *(u32 *)&t[o] == id) return (E *)&t[o]; } } } TA
