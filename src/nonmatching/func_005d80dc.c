/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s8 unkE;
    s8 unkF;
    s8 unk10;
    s8 unk11;
    s16 unk12;
    s16 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} UnkStruct;

void func_005d80dc(UnkStruct *a, s32 b, s16 c, s8 d, s16 e, s16 f, s16 g, s32 h, s32 i, s32 j)
{
    a->unk0 = 0;
    a->unk4 = 0;
    a->unk8 = 0;
    a->unkA = 0;
    a->unkC = g;
    a->unkE = c;
    a->unk10 = d;
    a->unk12 = e;
    a->unk14 = f;
    a->unk18 = 0;
    a->unk24 = 0;
    a->unk1C = h;
    a->unk20 = i;
}
