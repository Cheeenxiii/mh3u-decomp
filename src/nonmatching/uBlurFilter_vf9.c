/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 uBlurFilter_calcBlurMatrix(void);

void uBlurFilter_vf9(void *self)
{
    u8 *p;
    f32 f;

    if (uBlurFilter_calcBlurMatrix() == 1) {
        return;
    }

    p = LDP(u8, self, 0x80);
    f = *(f32 *)(p + 0x18);
    if (f > 0.0f) {
        f = f - LD(f32, self, 0x14) * 0.5f;
        *(f32 *)(p + 0x18) = f;
        return;
    }

    *(u8 *)p = 0;
    *(s32 *)(p + 0x40) = 0;
}
