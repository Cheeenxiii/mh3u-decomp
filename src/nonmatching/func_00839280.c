/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x10];
    f32 unk10;
    u32 unk14;
    u32 unk18;
} UnkStruct;

void func_00839280(f32 *out, u32 a1, u32 a2, u32 a3)
{
    f32 scale;
    f32 f;
    u32 v;

    scale = (f32)(a1 & 0xff) * 0.0039215688593685627f;
    f = *out * scale;

    if (a3 == 0) {
        v = a1 & 0xf000;
        calcAddVector_00586294(a2, v, f);
        return;
    }

    if (a3 == 1) {
        v = a1 & 0xf000;
        calcAddVector(a2, v, f);
        return;
    }
}
