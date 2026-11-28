/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initTransform */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u8 pad18[0x18];
    u32 unk30;
    u32 unk34;
    f32 unk38;
    u8 pad3C[4];
    u32 unk40;
    u32 unk44;
    u32 unk48;
    u32 unk4C;
    u32 unk50;
    u32 unk54;
    u32 unk58;
    u32 unk5C;
    u32 unk60;
    u32 unk64;
} Transform;

typedef struct {
    u32 a;
    u32 b;
} Pair;

extern u32 data_003e8c74;
extern Pair data_003e8c78;
extern f32 data_003e8c88;
extern Pair data_003e8c80;

void func_003e8bf8(Transform *t)
{
    t->unkC = 0;
    t->unk0 = data_003e8c74;
    t->unk10 = 0;
    t->unk14 = 0;
    t->unk48 = 0;
    t->unk4C = 0;
    t->unk50 = 0;
    t->unk54 = 0;
    t->unk8 = 0;
    t->unk30 = data_003e8c78.a;
    t->unk34 = data_003e8c78.b;
    t->unk38 = data_003e8c88;
    t->unk40 = data_003e8c80.a;
    t->unk44 = data_003e8c80.b;
    t->unk58 = data_003e8c74;
    t->unk5C = data_003e8c74;
    t->unk60 = data_003e8c74;
    t->unk64 = data_003e8c74;
}
