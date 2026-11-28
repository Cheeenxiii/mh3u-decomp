/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Src;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    f32 unkC;
} Dst;

void nZone_ShapeInfoPoint_vf19(Dst *dst, Src *src)
{
    dst->unk8 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
    dst->unkC = 0.0f;
}
