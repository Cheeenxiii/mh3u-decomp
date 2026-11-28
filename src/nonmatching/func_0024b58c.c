/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} Data;

typedef struct {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    f32 unk1c;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    f32 unk2c;
} Out;

extern Data *data_0024b5e0;
extern Data *data_0024b5e4;

void func_0024b58c(s32 r3, Out *r1)
{
    Data *r2;

    if (r3 != 0) {
        if (r3 != 1) {
            return;
        }
        r2 = data_0024b5e4;
    } else {
        r2 = data_0024b5e0;
    }

    r1->unk10 = r2->unk10;
    r1->unk14 = r2->unk14;
    r1->unk18 = r2->unk18;
    r1->unk1c = 0.0f;
    r1->unk20 = r2->unk10;
    r1->unk24 = r2->unk14;
    r1->unk28 = r2->unk18;
    r1->unk2c = 0.0f;
}
