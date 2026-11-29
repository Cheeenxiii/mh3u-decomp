#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 MtArray_DTI;

typedef s32 VFnB(void **, s32);
void func_00871718(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtArray_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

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
