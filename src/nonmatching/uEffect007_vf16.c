/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect007.h"

typedef struct EffectUnit EffectUnit;
typedef struct EffectUnitVtbl {
    void *slot[16];
} EffectUnitVtbl;

struct EffectUnit {
    EffectUnitVtbl *vt;
    union {
        struct {
            u32 state : 3;
            u32 rest : 29;
        } b;
        u32 flags;
    } u;
};

typedef struct EffectHolder {
    s32 count;
    EffectUnit *child[1];
} EffectHolder;

typedef struct Effect007Access {
    u32 vt;
    u32 flags;
    u8 pad[0xe8 - 8];
    EffectHolder *h;
} Effect007Access;

void uEffect007_vf16(uEffect007 *self)
{
    Effect007Access *effect = (Effect007Access *)self;
    s32 i;
    u32 flags;

    flags = effect->flags;
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        effect->flags = (flags & 0xfffffff8) | 3;
    }

    i = 0;
    if (effect->h->count > 0) {
        do {
            EffectUnit *child = effect->h->child[i];

            if (child != 0) {
                u32 state = child->u.flags & 7;

                if (state == 2 || state == 1) {
                    if (state == 2 || state == 1) {
                        void (*vf40)(EffectUnit *) =
                            (void (*)(EffectUnit *))child->vt->slot[16];
                        vf40(child);
                        effect->h->child[i] = 0;
                    }
                } else {
                    effect->h->child[i] = 0;
                }
            }

            i++;
        } while (i < effect->h->count);
    }
}
