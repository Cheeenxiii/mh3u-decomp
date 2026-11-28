/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u8 unk28;
} Struct;

void func_0097b900(Struct *dst, u32 *src1, u32 *src2, u8 val)
{
    dst->unk0 = src1[0];
    dst->unk4 = src1[1];
    dst->unk8 = src1[2];
    dst->unkC = 0;
    dst->unk10 = src2[0];
    dst->unk14 = src2[1];
    dst->unk18 = src2[2];
    dst->unk1C = 0;
    dst->unk20 = 0;
    dst->unk24 = 0;
    dst->unk28 = val;
}
