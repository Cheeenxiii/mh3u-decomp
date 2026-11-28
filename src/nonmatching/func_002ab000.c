/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xee];
    u8 unk_ee;
} S0;

typedef struct {
    u8 pad0[0xf4];
    f32 unk_f4;
} S1;

typedef struct {
    u8 pad0[8];
    f32 unk_8;
    u8 pad_c[0xc];
    f32 unk_18;
    f32 unk_1c;
    f32 unk_20;
    f32 unk_24;
} S2;

extern S0 **lbl_002ab0xx;
extern u32 *lbl_002ab0yy;

void func_002ab000(void)
{
    S0 *s0;
    S2 *s2;
    S1 *s1;
    u32 *p;
    s32 i;

    s0 = *lbl_002ab0xx;
    if (s0->unk_ee >= 0xf) {
        return;
    }

    s2 = (S2 *)((u8 *)s0 + s0->unk_ee * 0x1c8 + 0x150);
    p = lbl_002ab0yy;

    for (i = 0; i < 6; i++) {
        s1 = (S1 *)((u8 *)s0 + i * 4);
        s2->unk_8 = s1->unk_f4;
        s2->unk_18 = *(f32 *)&p[0];
        s2->unk_1c = *(f32 *)&p[1];
        s2->unk_20 = *(f32 *)&p[2];
        s2->unk_24 = 0.0f;
        s2 = (S2 *)((u8 *)s2 + 0x40);
    }
}
