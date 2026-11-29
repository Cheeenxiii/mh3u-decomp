/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect028.h"

typedef struct Unit Unit;
typedef struct UnitVtbl {
    void *slot[16];
    void (*kill)(Unit *self);
} UnitVtbl;

struct Unit {
    UnitVtbl *vt;
    union {
        struct {
            u32 state : 3;
            u32 rest : 29;
        } b;
        u32 flags;
    } u;
};

typedef struct Holder {
    s32 count;
    Unit *child[1];
} Holder;

typedef struct uEffect028Layout {
    Unit base;
    u8 pad[0xc8 - 8];
    Holder *h;
} uEffect028Layout;

/* name: killChildren */
void uEffect028_vf16(uEffect028 *self)
{
    uEffect028Layout *effect = (uEffect028Layout *)self;
    s32 i;
    u32 flags;

    flags = effect->base.u.flags;
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        effect->base.u.flags = (flags & 0xfffffff8) | 3;
    }

    for (i = 0; i < effect->h->count; i++) {
        Unit *child = effect->h->child[i];

        if (child != 0) {
            u32 state = child->u.flags & 7;

            if (state == 2 || state == 1) {
                if (state == 2 || state == 1) {
                    child->vt->kill(child);
                    effect->h->child[i] = 0;
                }
            } else {
                effect->h->child[i] = 0;
            }
        }
    }
}
