#include "types.h"
#include "ptr.h"

typedef struct Unit Unit;
typedef void FnKill(Unit *self);
typedef struct UnitVtbl { P(void) slot[16]; FPTR(FnKill) kill; } UnitVtbl;
struct Unit { P(UnitVtbl) vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { u32 f0; P(Unit) child; } Holder;
typedef struct uEffect005 { Unit base; u8 pad[0xd8 - 8]; P(Holder) h; } uEffect005;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline u32 isFix(Unit *u) { return (u->u.flags & 0x2000) >> 13; }
static __inline void die(Unit *u) { if (!isFix(u) && alive(u)) u->u.b.state = 3; }
s32 func_001db8e0(u8 *);
s32 updateFlight(u8 *);
s32 func_001dc57c(u8 *);
s32 uEffectCore_vf9();
extern u8 data_00c4ba80[];

static __inline void killChild(uEffect005 *self, Unit *c)
{
    if (alive(c)) {
        CALL_FPTR(c->vt->kill)(c);
        self->h->child = 0;
    }
}
void uEffect042_vf16(uEffect005 *self)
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

void uEffect042_vf9(u8 *arg0) {
    u8 temp_r0;

    uEffectCore_vf9();
    temp_r0 = data_00c4ba80[LD(s32, LDP(void, arg0, 0xA0), 8)];
    switch (temp_r0) {
    case 2:
        func_001dc57c(arg0);
        return;
    case 0:
        func_001db8e0(arg0);
        return;
    case 1:
        updateFlight(arg0);
        return;
    }
}
