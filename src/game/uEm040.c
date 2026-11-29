#include "types.h"

typedef struct Sub { u8 f0; u8 pad[0x1b]; u16 f1c; } Sub;
typedef struct Em { void *vt; u32 flags; u8 pad[0xd60 - 8]; Sub s; } Em;
typedef struct Mgr { u8 pad[0x14]; Em *em[0x20]; } Mgr;
typedef struct P { u8 pad[0x1e]; u16 f1e; } P;
typedef struct S { u8 pad[0x1a48]; P *p; } S;
extern Mgr *data_00c1bff8;
extern s32 func_008427ec(Em *em, s32 a);
static __inline s32 alive(Em *e) { u32 s = e->flags & 7; return s == 2 || s == 1; }

void func_007a2768(u8 *self, u8 *arg1, s8 *arg2) {
    if (((*(u8 *)((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))) + 0xA)) & 1) && (*arg1 == 0xB)) {
        *arg1 = 0;
        *arg2 = 0;
    }
}

static __inline Em *get(Mgr *m, u32 i)
{
    Em *e = m->em[i];
    if (e && !alive(e)) m->em[i] = 0;
    return m->em[i];
}
Em *uEm040_findEmBySetId(S *self)
{
    u16 i = 0; u32 n = 0x20;
    do {
        Em *e = get(data_00c1bff8, i);
        if (e) { Sub *s = &e->s;
        if (s->f0 && func_008427ec(e, 9) && s->f1c == self->p->f1e)
            return e; }
        i++;
    } while (i < n);
    return 0;
}
