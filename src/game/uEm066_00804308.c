#include "types.h"
#include "ptr.h"
typedef struct Sub { u8 f0; u8 p0[2]; u8 f3; u8 p1[0xd7]; u8 fdb; } Sub;
typedef struct Em { P(void) vt; u32 flags; u8 pad[0xd60 - 8]; Sub s; } Em;
typedef struct Mgr { u8 pad[0x14]; P(Em) em[0x20]; } Mgr;
typedef struct S { u8 pad[0x1a48]; P(Sub) p; } S;
extern P(Mgr) data_00c1bff8;
extern s32 func_008586ec(Em *em, s32 a, s32 b);
static __inline s32 alive(Em *e) { u32 s = e->flags & 7; return s == 2 || s == 1; }
static __inline Em *get(Mgr *m, u32 i)
{
    Mgr *q = (Mgr *)((u32 *)m + i);
    Em *e = q->em[0];
    if (e && !alive(e)) q->em[0] = 0;
    return q->em[0];
}
s32 func_00804308(S *self)
{
    u8 i = 0; u32 n = 0x20;
    do {
        Em *e = get(data_00c1bff8, i);
        if (e) { Sub *s = &e->s; Sub *q;
        if (s->f0 && (q = self->p) != s) {
            if (s->f3 == 0x42 || s->f3 == 0x43) {
                if (q->fdb == s->fdb) {
                    if (func_008586ec(e, 5, 0x28) || func_008586ec(e, 5, 0x29) || func_008586ec(e, 5, 0x2a) || func_008586ec(e, 5, 0x2b))
                        return 0;
                }
            }
        } }
        i++;
    } while (i < n);
    return 1;
}
