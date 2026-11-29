/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect019.h"

typedef struct UnitVtbl {
    void *slot[16];
    void (*kill)(void *self);
} UnitVtbl;

typedef struct UnitLike {
    UnitVtbl *vt;
    u32 flags;
} UnitLike;

typedef struct Holder {
    s32 count;
    UnitLike *child[1];
} Holder;

typedef struct uEffect019Layout {
    u8 pad[0x120];
    Holder *h;
} uEffect019Layout;

/* name: killChildren */
void uEffect019_vf16(uEffect019 *self)
{
    u32 flags;
    u32 state;
    s32 i;
    UnitLike *child;

    flags = ((UnitLike *)&self->base.base)->flags;
    if (((flags & 0x2000) >> 13) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        ((UnitLike *)&self->base.base)->flags = (flags & 0xfffffff8) | 3;
    }

    for (i = 0; i < ((uEffect019Layout *)self)->h->count; i++) {
        child = ((uEffect019Layout *)self)->h->child[i];
        if (child != 0) {
            state = child->flags & 7;
            if (state == 2 || state == 1) {
                if ((u32)child->vt == 2 || (u32)child->vt == 1) {
                    child->vt->kill(child);
                    ((uEffect019Layout *)self)->h->child[i] = 0;
                }
            } else {
                ((uEffect019Layout *)self)->h->child[i] = 0;
            }
        }
    }
}
