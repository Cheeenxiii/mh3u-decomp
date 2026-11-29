/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct E { u16 f0; s16 f2; s16 f4; u16 f6; u16 f8; s16 fa; s16 fc; s16 fe; } E;
typedef struct P { u8 pad[7]; u8 step; u8 p1[0x110]; s32 f118; u8 p2[0x5c]; s32 f178; } P;
typedef struct S { u8 pad[0xd5c]; P(P) p; } S;
extern void func_008a62b4(S *self, void *t, s32 a);
extern void func_008a6254(S *self, s32 id, s32 a, s32 b);
extern void func_008d4218(S *self, s32 a, s32 b);
void uPlayerPreview_onMessage(S *self, s32 mode, E *e, void *t)
{
    P **pp = &self->p;
    s32 id, a, b, rot, k;
    if (mode == 1 || (id = e->f0) == 0xffff) {
        id = e->f8;
        a = e->fa;
        b = e->fc;
        k = e->fe;
        rot = 0;
        func_008a62b4(self, t, 0);
        if (mode == 0) self->p->step++;
    } else {
        a = e->f2;
        b = e->f4;
        rot = e->f6;
        k = 0;
    }
    func_008a6254(self, id, a, b);
    if (rot) {
        s32 v = self->p->f118;
        v += rot;
        self->p->f118 = v;
        (*pp)->f178 = v;
    }
    if (k) func_008d4218(self, k, 0);
}
