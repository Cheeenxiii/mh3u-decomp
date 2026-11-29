/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect033.h"

typedef struct EffectUnit EffectUnit;

typedef struct EffectUnitVtbl {
    void *slot[16];
    void (*kill)(EffectUnit *self);
} EffectUnitVtbl;

struct EffectUnit {
    EffectUnitVtbl *vt;
    u32 flags;
};

typedef struct EffectHolder {
    s32 count;
    EffectUnit *child[1];
} EffectHolder;

typedef struct Effect033Access {
    u8 pad0[4];
    u32 flags;
    u8 pad1[0xd8];
    EffectHolder *holder;
} Effect033Access;

/* name: killChildren */
void uEffect033_vf16(uEffect033 *self)
{
    u32 flags = ((Effect033Access *)self)->flags;
    s32 i;

    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        ((Effect033Access *)self)->flags = (flags & 0xfffffff8) | 3;
    }

    i = 0;
    if (((Effect033Access *)self)->holder->count > 0) {
        do {
            EffectUnit *child = ((Effect033Access *)self)->holder->child[i];

            if (child != 0) {
                u32 state = child->flags & 7;

                if (state == 2 || state == 1) {
                    if (state == 2 || state == 1) {
                        child->vt->kill(child);
                        ((Effect033Access *)self)->holder->child[i] = 0;
                    }
                } else {
                    ((Effect033Access *)self)->holder->child[i] = 0;
                }
            }

            i++;
        } while (i < ((Effect033Access *)self)->holder->count);
    }
}
