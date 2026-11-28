/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getBlurAmount */
#include "types.h"
#include "game/uMultiBlurFilter.h"

extern u8 *DAT_003e2fa4;

s32 uMultiBlurFilter_vf22(uMultiBlurFilter *this, f32 *param_1, u32 param_2)
{
    u8 *r;
    u8 *g;
    f32 v;

    r = (u8 *)(*(s32 (*(*)(uMultiBlurFilter *, u32)))(*(s32 *)this + 0x50))(this, param_2);
    if (*(u8 *)(r + 0x84) == 0) {
        return 0;
    }
    g = DAT_003e2fa4;
    v = param_1[1] * (*(f32 *)(r + 0x54) + *(f32 *)(g + 0xd1c)) +
        param_1[2] * (*(f32 *)(r + 0x58) + *(f32 *)(g + 0xd20)) +
        param_1[3] +
        *param_1 * (*(f32 *)(r + 0x50) + *(f32 *)(g + 0xd18));
    return (s32)__builtin_fabsf(v);
}
