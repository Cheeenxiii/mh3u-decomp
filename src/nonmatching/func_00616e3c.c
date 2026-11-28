/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x12];
    s16 unk12;
    s16 unk14;
    s16 unk16;
} UnkStruct;

void func_00616e3c(UnkStruct *p)
{
    s16 v;
    s16 neg;

    neg = -1;

    v = p->unk14;
    if (v >= 0) {
        v = (s16)(v + 1);
        p->unk14 = v;
        if (v > 6) {
            p->unk14 = neg;
            p->unk12 = 0;
        }
    }

    v = p->unk16;
    if (v >= 0) {
        v = (s16)(v + 1);
        p->unk16 = v;
        if (v > 6) {
            p->unk16 = neg;
            p->unk12 = 0;
        }
    }

    v = (s16)(p->unk12 + 1);
    p->unk12 = v;
    if (v > 0x1e) {
        p->unk12 = 0;
    }
}
