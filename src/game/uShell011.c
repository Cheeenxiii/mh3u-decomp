#include "types.h"
typedef struct Unit Unit;
typedef struct UnitVtbl { void *slot[16]; void (*kill)(Unit *self); } UnitVtbl;
struct Unit { UnitVtbl *vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { Unit *child; } Holder;
typedef struct Shell { Unit base; u8 pad[0x430 - 8]; Holder *h; } Shell;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline u32 isFix(Unit *u) { return (u->u.flags & 0x2000) >> 13; }
static __inline void die(Unit *u) { if (!isFix(u) && alive(u)) u->u.b.state = 3; }
static __inline void killChild(Holder **ph, Unit *c)
{
    if (alive(c)) {
        c->vt->kill(c);
        (*ph)->child = 0;
    }
}
static __inline void kids(Shell *self)
{
    Holder **ph = &self->h;
    if (self->h->child) {
        if (!alive((*ph)->child)) {
            (*ph)->child = 0;
        } else {
            killChild(ph, (*ph)->child);
        }
    }
}
void uShell011_vf16(Shell *self)
{
    kids(self);
    die(&self->base);
}
