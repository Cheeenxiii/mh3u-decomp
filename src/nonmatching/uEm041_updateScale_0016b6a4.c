/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x20];
    f32 unk20;
    f32 unk24;
    u8 pad28[0x8];
    f32 unk30;
} Struct;

extern f32 uEm041_updateScale(Struct *, f32);
extern f32 func_0016a6ad4(f32);

void uEm041_updateScale_0016b6a4(Struct *r4, f32 s0)
{
    f32 s16 = s0;

    r4->unk24 = s16;
    r4->unk30 = func_0016a6ad4(1.0f - s16);
    if (r4->unk20 < r4->unk24) {
        uEm041_updateScale(r4, s16);
        return;
    }
}
