/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect002.h"

typedef struct EffectUnit EffectUnit;
typedef struct EffectUnitVtbl {
    void *slot[16];
    void (*kill)(EffectUnit *self);
} EffectUnitVtbl;

struct EffectUnit {
    EffectUnitVtbl *vt;
    u32 flags;
};

typedef struct Holder {
    s32 count;
    EffectUnit *child[1];
} Holder;

#define FLAGS (*(u32 *)((u8 *)self + 0x004))
#define HOLDER (*(Holder **)((u8 *)self + 0x0c4))

/* name: updateEffect */
void uEffect002_vf16(uEffect002 *self)
{
    s32 i;
    u32 flags;
    u32 state;
    EffectUnit *child;

    flags = FLAGS;
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        FLAGS = (flags & 0xfffffff8) | 3;
    }

    for (i = 0; i < HOLDER->count; i++) {
        child = HOLDER->child[i];
        if (child != 0) {
            state = child->flags & 7;
            if (state == 2 || state == 1) {
                if (state == 2 || state == 1) {
                    child->vt->kill(child);
                    HOLDER->child[i] = 0;
                }
            } else {
                HOLDER->child[i] = 0;
            }
        }
    }
}
