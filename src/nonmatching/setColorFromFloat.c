/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setColorFromFloat(u8 *dst, f32 *src)
{
    f32 scale;
    f32 v;
    s32 bits;

    scale = 255.0f;

    v = src[0];
    bits = *(s32 *)&v;
    if (bits > 0x3f800000)
    {
        v = scale;
    }
    else
    {
        v = v * scale;
    }
    dst[0] = (u8)v;

    v = src[1];
    bits = *(s32 *)&v;
    if (bits > 0x3f800000)
    {
        v = scale;
    }
    else
    {
        v = v * scale;
    }
    dst[1] = (u8)v;

    v = src[2];
    bits = *(s32 *)&v;
    if (bits > 0x3f800000)
    {
        v = scale;
    }
    else
    {
        v = v * scale;
    }
    dst[2] = (u8)v;

    v = src[3];
    bits = *(s32 *)&v;
    if (bits > 0x3f800000)
    {
        v = scale;
    }
    else
    {
        v = v * scale;
    }
    dst[3] = (u8)v;
}
