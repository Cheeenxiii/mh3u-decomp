/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x630];
    u32 unk630;
    u32 unk634;
    u32 unk638;
    u8 pad63c[0xc];
    u32 unk648;
    u32 unk64c;
    u32 unk650;
    u32 unk654;
    u32 unk658;
} unk_struct;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u8 padc[4];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} src_struct;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} sub_struct;

void uIDMakeCharacter_setCharacterParam(void *arg0, u32 arg1)
{
    unk_struct *dst = (unk_struct *)arg0;
    src_struct *src;
    sub_struct *sub;
    f32 zero;

    if (arg1 >= 3) {
        return;
    }

    src = (src_struct *)((u8 *)0 + arg1 * 0x20);
    dst->unk630 = src->unk0;
    dst->unk634 = src->unk4;
    dst->unk638 = src->unk8;
    zero = 0.0f;
    dst->unk648 = src->unk10;
    dst->unk64c = src->unk14;
    dst->unk650 = src->unk18;
    sub = (sub_struct *)&dst->unk650;
    sub->unk4 = src->unk14;
    sub->unk8 = src->unk18;
    dst->unk654 = 0;
    dst->unk658 = 0;
}
