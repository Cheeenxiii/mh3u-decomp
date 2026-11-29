/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect021.h"

typedef struct uEffect021Unit uEffect021Unit;

typedef struct uEffect021UnitVtbl {
    void *slot[16];
    void (*kill)(uEffect021Unit *self);
} uEffect021UnitVtbl;

struct uEffect021Unit {
    uEffect021UnitVtbl *vt;
    u32 flags;
};

typedef struct uEffect021Holder {
    s32 count;
    uEffect021Unit *child[1];
} uEffect021Holder;

/* name: updateChildUnits */
void uEffect021_vf16(uEffect021 *self)
{
    uEffect021Unit *base = (uEffect021Unit *)self;
    u32 flags = base->flags;
    s32 i;

    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        base->flags = (flags & 0xfffffff8) | 3;
    }

    i = 0;
    if ((*(uEffect021Holder **)((u8 *)self + 0x3c8))->count > 0) {
        do {
            uEffect021Holder *holder =
                *(uEffect021Holder **)((u8 *)self + 0x3c8);
            uEffect021Unit *child = holder->child[i];

            if (child != 0) {
                u32 state = child->flags & 7;

                if (state == 2 || state == 1) {
                    if (state == 2 || state == 1) {
                        child->vt->kill(child);
                        (*(uEffect021Holder **)((u8 *)self + 0x3c8))->child[i] = 0;
                    }
                } else {
                    holder->child[i] = 0;
                }
            }

            i++;
        } while (i < (*(uEffect021Holder **)((u8 *)self + 0x3c8))->count);
    }
}
