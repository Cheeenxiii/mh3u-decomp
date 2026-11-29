/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect053.h"

typedef struct Effect053Unit Effect053Unit;
typedef struct Effect053UnitVtbl {
    void *slot[16];
    void (*kill)(Effect053Unit *self);
} Effect053UnitVtbl;

struct Effect053Unit {
    Effect053UnitVtbl *vt;
    u32 flags;
};

typedef struct Effect053Holder {
    s32 count;
    Effect053Unit *child[1];
} Effect053Holder;

extern u32 gUnknown1a1918c;
extern s32 gUnknown1a19168;

/* name: updateChildEffects */
void uEffect053_vf16(uEffect053 *self)
{
    s32 i;
    u32 flags;
    u32 state;
    Effect053Unit *child;

    flags = gUnknown1a1918c;
    if ((flags & 0x2000) == 0 &&
        ((flags & 7) == 2 || (flags & 7) == 1)) {
        ((Effect053Unit *)self)->flags = (flags & 0xfffffff8u) | 3u;
    }

    i = 0;
    if (gUnknown1a19168 > 0) {
        do {
            child = (*(Effect053Holder **)((u8 *)self + 0x12c))->child[i];
            if (child != 0) {
                state = child->flags & 7;
                if (state == 2 || state == 1) {
                    if (state == 2 || state == 1) {
                        child->vt->kill(child);
                        (*(Effect053Holder **)((u8 *)self + 0x12c))->child[i] = 0;
                    }
                } else {
                    (*(Effect053Holder **)((u8 *)self + 0x12c))->child[i] = 0;
                }
            }
            i++;
        } while (i < (*(Effect053Holder **)((u8 *)self + 0x12c))->count);
    }
}
