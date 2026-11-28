/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
} UnkStruct;

extern UnkStruct* D_00000000;
extern void* D_00000004;
extern void* func_000165E0(void*);

void uEm026_vf37(void* r4, u32 r2)
{
    UnkStruct* src;
    void* r0;
    void* r1;
    f32 s0;

    src = D_00000000;
    ((UnkStruct*)r4)->unk0 = src->unk0;
    ((UnkStruct*)r4)->unk4 = src->unk4;
    ((UnkStruct*)r4)->unk8 = src->unk8;
    ((UnkStruct*)r4)->unkC = src->unkC;
    ((UnkStruct*)r4)->unk10 = src->unk10;

    if (r2 == 4) {
        r0 = D_00000004;
        r0 = *(void**)r0;
        r0 = func_000165E0(r0);
        r1 = (void*)1;
        s0 = *(f32*)0x00000000;
        *(void**)r4 = r0;
        *((void**)r4 + 1) = r1;
        *((f32*)r4 + 4) = s0;
    }
}
