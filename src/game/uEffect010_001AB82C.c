#include "types.h"
#include "ptr.h"

typedef struct Unit Unit;
typedef void FnKill(Unit *self);
typedef struct UnitVtbl { P(void) slot[16]; FPTR(FnKill) kill; } UnitVtbl;
struct Unit { P(UnitVtbl) vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { s32 count; P(Unit) child[1]; } Holder;
typedef struct uEffect000 { Unit base; u8 pad[0xd8 - 8]; P(Holder) h; } uEffect000;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline u32 isFix(Unit *u) { return (u->u.flags & 0x2000) >> 13; }
static __inline void die(Unit *u) { if (!isFix(u) && alive(u)) u->u.b.state = 3; }
s32 func_001abb10(u8 *);
s32 func_001abf70(u8 *);
s32 func_001ac310(u8 *);
s32 func_002641bc();
s32 uEffectCore_vf9(u8 *);

static __inline void killChild(uEffect000 *self, Unit *c, s32 i)
{
    if (alive(c)) {
        CALL_FPTR(c->vt->kill)(c);
        self->h->child[i] = 0;
    }
}
void uEffect010_vf16(uEffect000 *self)
{
    s32 i;
    die(&self->base);
    for (i = 0; i < self->h->count; i++) {
        if (self->h->child[i]) {
            if (!alive(self->h->child[i])) {
                self->h->child[i] = 0;
            } else {
                killChild(self, self->h->child[i], i);
            }
        }
    }
}

void uEffect010_vf9(u8 *arg0) {
    s32 temp_r0;

    if (func_002641bc() != 0) {
        uEffectCore_vf9(arg0);
        temp_r0 = LD(s32, LDP(void, arg0, 0xA0), 8);
        switch (temp_r0) {
        default:
            func_001abb10(arg0);
            return;
        case 13:
        case 20:
        case 32:
        case 2:
            func_001abf70(arg0);
            return;
        case 12:
            func_001ac310(arg0);
            return;
        }
    }
}
