#include "types.h"
typedef struct Unit Unit;
typedef struct UnitVtbl { void *slot[16]; void (*kill)(Unit *self); } UnitVtbl;
struct Unit { UnitVtbl *vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { s32 count; Unit *child[1]; } Holder;
typedef struct Shell { Unit base; u8 pad[0x4b8 - 8]; Holder *h; } Shell;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline void killChild(Holder **ph, Unit *c, s32 i)
{
    if (alive(c)) {
        c->vt->kill(c);
        (*ph)->child[i] = 0;
    }
}
void uShell010_vf18(Shell *self)
{
    s32 i;
    Holder **ph = &self->h;
    for (i = 0; i < self->h->count; i++) {
        if (self->h->child[i]) {
            if (!alive(self->h->child[i])) {
                self->h->child[i] = 0;
            } else {
                killChild(ph, self->h->child[i], i);
            }
        }
    }
}
