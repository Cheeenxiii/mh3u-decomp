#include "types.h"
#include "ptr.h"

typedef struct Unit Unit;
typedef void FnKill(Unit *self);
typedef struct UnitVtbl { P(void) slot[16]; FPTR(FnKill) kill; } UnitVtbl;
struct Unit { P(UnitVtbl) vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { u32 f0; P(Unit) child; } Holder;
typedef struct uEffect005 { Unit base; u8 pad[0xb8 - 8]; P(Holder) h; } uEffect005;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline u32 isFix(Unit *u) { return (u->u.flags & 0x2000) >> 13; }
static __inline void die(Unit *u) { if (!isFix(u) && alive(u)) u->u.b.state = 3; }

void uEffect013M_createProperty(void)
{
}

static __inline void killChild(uEffect005 *self, Unit *c)
{
    if (alive(c)) {
        CALL_FPTR(c->vt->kill)(c);
        self->h->child = 0;
    }
}
void uEffect013M_vf16(uEffect005 *self)
{
    Holder *h;
    die(&self->base);
    h = self->h;
    if (h->child) {
        if (!alive(h->child)) {
            h->child = 0;
        } else {
            killChild(self, h->child);
        }
    }
}
