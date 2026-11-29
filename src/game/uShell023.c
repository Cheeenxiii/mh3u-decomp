#include "types.h"
#include "ptr.h"
typedef struct Unit Unit;
typedef void FnKill(Unit *self);
typedef struct UnitVtbl { P(void) slot[16]; FPTR(FnKill) kill; } UnitVtbl;
struct Unit { P(UnitVtbl) vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { P(Unit) child; } Holder;
typedef struct Shell { Unit base; u8 pad[0x470 - 8]; P(Holder) h; } Shell;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline u32 isFix(Unit *u) { return (u->u.flags & 0x2000) >> 13; }
static __inline void die(Unit *u) { if (!isFix(u) && alive(u)) u->u.b.state = 3; }
static __inline void killChild(Holder **ph, Unit *c)
{
    if (alive(c)) {
        CALL_FPTR(c->vt->kill)(c);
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
void uShell023_vf16(Shell *self)
{
    die(&self->base);
    kids(self);
}
