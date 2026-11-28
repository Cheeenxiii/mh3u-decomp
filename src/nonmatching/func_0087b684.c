/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    f32 unk4;
    u32 unk8;
    u32 unkC;
} UnkStruct;

void func_0087b684(UnkStruct *r0, UnkStruct *r1)
{
    f32 temp_f;
    u32 temp;

    temp_f = *(f32 *)((u8 *)r1 + 4);
    r0->unk4 = temp_f;
    temp = *(u32 *)((u8 *)r1 + 0xc);
    r0->unk0 = (u32)r1;
    r0->unk8 = temp;
    r0->unkC = *(u32 *)((u8 *)r1 + 4);
}
