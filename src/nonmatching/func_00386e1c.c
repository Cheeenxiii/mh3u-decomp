/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x14];
    f32 unk14;
    u8 pad18[0x1d8];
    f32 unk1f0;
    f32 unk1f4;
} Struct_00386e1c;

extern f32 lbl_00386f24;
extern f32 lbl_00386f28;

void func_00386e1c(Struct_00386e1c *r4, s32 r5)
{
    s32 r7;
    s32 r6;
    f32 s0;
    f32 s1;
    f32 t;

    func_00535fa8(r4, 0x21, 0);
    func_00535fa8(r4, 0x20, 0);
    r6 = findEntryIndex_00a2dd74(r4, 0xf);
    r7 = findEntryIndex_00a2dd74(r4, 0xe);

    s0 = r4->unk1f0 - r4->unk14;
    s1 = r4->unk1f4 - r4->unk14;
    r4->unk1f0 = s0;
    r4->unk1f4 = s1;

    t = lbl_00386f24;
    if (!(s0 > t)) {
        uIDCockpitItem_setId((u8 *)r6, 0, 0);
        r4->unk1f0 = t;
    }

    if (!(r4->unk1f4 > t)) {
        uIDCockpitItem_setId((u8 *)r7, 0, 0);
        r4->unk1f4 = t;
    }

    if (r5 == 1) {
        uIDCockpitItem_setId((u8 *)r6, 1, 1);
        r4->unk1f0 = t;
        r4->unk1f4 = lbl_00386f28;
    } else if (r5 == 2) {
        uIDCockpitItem_setId((u8 *)r7, 1, 1);
        r4->unk1f0 = lbl_00386f28;
        r4->unk1f4 = t;
    }
}
