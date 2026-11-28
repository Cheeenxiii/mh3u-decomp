/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void addVelocityToPosition_0082cee4(void);
extern void** g_table;
extern const f32 g_scaleFactor;

void addForce(s32 idx, f32 scale)
{
    f32* src;
    f32* dst;
    f32 factor;
    f32 x;
    f32 y;
    f32 z;

    addVelocityToPosition_0082cee4();

    src = (f32*)((u8*)g_table[idx] + 0x270);
    dst = (f32*)((u8*)g_table[idx] + 0x260);

    x = src[0] * scale;
    y = src[1] * scale;
    z = src[2] * scale;

    factor = *(f32*)((u8*)idx + 0x14) * g_scaleFactor;

    dst[0] += x * factor;
    dst[1] += y * factor;
    dst[2] += z * factor;
}
