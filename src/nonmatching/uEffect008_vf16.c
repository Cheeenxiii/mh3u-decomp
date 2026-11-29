/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect008.h"

typedef struct EffectUnitVtbl {
    void *slot[16];
} EffectUnitVtbl;

typedef struct EffectUnit {
    EffectUnitVtbl *vt;
    u32 flags;
} EffectUnit;

typedef struct EffectHolder {
    s32 count;
    EffectUnit *child[1];
} EffectHolder;

/* name: updateChildStates */
void uEffect008_vf16(uEffect008 *self)
{
    u32 *flags = (u32 *)((u8 *)self + 0x004);
    EffectHolder *holder = *(EffectHolder **)((u8 *)self + 0x110);
    s32 i;

    if ((*flags & 0x2000) == 0 &&
        ((*flags & 7) == 2 || (*flags & 7) == 1)) {
        *flags = (*flags & 0xfffffff8) | 3;
    }

    i = 0;
    if (holder->count > 0) {
        do {
            EffectUnit *child = holder->child[i];

            if (child != 0) {
                u32 state = child->flags & 7;

                if (state == 2 || state == 1) {
                    if (state == 2 || state == 1) {
                        ((void (*)(EffectUnit *))child->vt->slot[16])(child);
                        holder->child[i] = 0;
                    }
                } else {
                    holder->child[i] = 0;
                }
            }

            i++;
        } while (i < holder->count);
    }
}
