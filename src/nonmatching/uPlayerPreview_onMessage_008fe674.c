/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct M { u16 id; s16 a; s16 b; u16 n; u16 id2; s16 a2; s16 b2; s16 j; } M;
typedef struct D { u8 pad[7]; u8 f7; u8 pad2[0x110]; s32 f118; u8 pad3[0x5c]; s32 f178; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
extern void func_008a62b4(S *, s32, s32);
extern void func_008a6254(S *, s32, s32, s32);
extern void uPlayer_setJointShow(S *, s32, s32);
#define HD(DECL) void uPlayerPreview_onMessage_008fe674(S *self, s32 k, M *m, s32 arg) { D **pd = &self->d; DECL if (k == 1 || (id = m->id) == 0xffff) { id = m->id2; a = m->a2; b = m->b2; j = m->j; n = 0; func_008a62b4(self, arg, 0); if (k == 0) self->d->f7++; } else { a = m->a; b = m->b; n = m->n; j = 0; } func_008a6254(self, id, a, b);
#define TL if (j != 0) uPlayer_setJointShow(self, j, 0); }
#define HD2(DECL, A1, A2) void uPlayerPreview_onMessage_008fe674(S *self, s32 k, M *m, s32 arg) { D **pd = &self->d; DECL if (k == 1 || (id = m->id) == 0xffff) { A1 func_008a62b4(self, arg, 0); if (k == 0) self->d->f7++; } else { A2 } func_008a6254(self, id, a, b); if (n != 0) { s32 v = self->d->f118 + n; self->d->f118 = v; (*pd)->f178 = v; } TL
static __inline void go(S *self, s32 id, s32 a, s32 b) { func_008a6254(self, id, a, b); }
static __inline void go2(S *self, s32 b, s32 a, s32 id) { func_008a6254(self, id, a, b); }
#define HD3(DECL, A1, A2, CALL) void uPlayerPreview_onMessage_008fe674(S *self, s32 k, M *m, s32 arg) { D **pd = &self->d; DECL if (k == 1 || (id = m->id) == 0xffff) { A1 func_008a62b4(self, arg, 0); if (k == 0) self->d->f7++; } else { A2 } CALL; if (n != 0) { s32 v = self->d->f118 + n; self->d->f118 = v; (*pd)->f178 = v; } TL
HD3(u32 id; s32 b; s32 a; s32 j; u32 n;, id = m->id2; a = m->a2; b = m->b2; j = m->j; n = 0;, a = m->a; b = m->b; n = m->n; j = 0;, func_008a6254(self, id, a, b))
