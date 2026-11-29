/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
u16 uEnemy_calcTurnAngle(u8 *self, u16 target, u16 cur, u32 frames) {
    u32 lim = (u32)(*(f32 *)(self + 0x14) * ((f32)frames * 0.5f)); s32 ad = (s16)(target - cur); u32 diff = (u16)(target - cur); if (ad < 0) ad = -ad;
    if ((u32)ad < lim) return target;
    if (diff < 0x8000) return (u16)(cur + lim);
    return (u16)(cur - lim);
}
