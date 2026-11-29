/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect023.h"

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

#define EFFECT_HOLDER(self) (*(Holder **)((u8 *)(self) + 0x118))

/* name: updateChildUnits */
void uEffect023_vf16(uEffect023 *self)
{
    u32 *flags = (u32 *)((u8 *)self + 4);
    u32 state;
    s32 i;
    EffectUnit *child;

    if ((*flags & 0x2000U) == 0 &&
        ((*flags & 7U) == 2 || (*flags & 7U) == 1)) {
        *flags = (*flags & 0xfffffff8U) | 3U;
    }

    i = 0;
    if (EFFECT_HOLDER(self)->count > 0) {
        do {
            child = EFFECT_HOLDER(self)->child[i];
            if (child != 0) {
                state = child->flags & 7U;
                if (state == 2 || state == 1) {
                    if (state == 2 || state == 1) {
                        child->vt->kill(child);
                        EFFECT_HOLDER(self)->child[i] = 0;
                    }
                } else {
                    EFFECT_HOLDER(self)->child[i] = 0;
                }
            }
            i++;
        } while (i < EFFECT_HOLDER(self)->count);
    }
}
