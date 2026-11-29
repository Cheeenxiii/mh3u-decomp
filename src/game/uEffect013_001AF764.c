#include "types.h"

typedef struct Unit Unit;
typedef struct UnitVtbl { void *slot[16]; void (*kill)(Unit *self); } UnitVtbl;
struct Unit { UnitVtbl *vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { s32 count; Unit *child[1]; } Holder;
typedef struct uEffect000 { Unit base; u8 pad[0x108 - 8]; Holder *h; } uEffect000;
static __inline int alive(Unit *u) { return u->u.b.state == 2 || u->u.b.state == 1; }
static __inline u32 isFix(Unit *u) { return (u->u.flags & 0x2000) >> 13; }
static __inline void die(Unit *u) { if (!isFix(u) && alive(u)) u->u.b.state = 3; }
s32 func_001ad9d4(u8 *);
s32 func_001af0f8(u8 *);
s32 uEffectCore_vf9();
extern s32 data_00c48d30;

static __inline void killChild(uEffect000 *self, Unit *c, s32 i)
{
    if (alive(c)) {
        c->vt->kill(c);
        self->h->child[i] = 0;
    }
}
void uEffect013_vf16(uEffect000 *self)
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

void uEffect013_vf9(u8 *arg0) {
    u16 temp_r0;

    uEffectCore_vf9();
    temp_r0 = (*(u16 *)((u8 *)((&data_00c48d30 + ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) * 8))) + 2));
    switch (temp_r0) {
    case 0:
        func_001ad9d4(arg0);
        return;
    case 1:
    case 2:
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
        return;
    case 3:
        func_001af0f8(arg0);
        return;
    }
}
