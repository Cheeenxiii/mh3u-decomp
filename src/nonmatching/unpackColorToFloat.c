/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void unpackColorToFloat(void *r0, u32 *r1)
{
    u32 v;
    f32 scale;

    scale = *(f32 *)0x0;
    v = *r1;
    *(f32 *)((u8 *)r0 + 0) = (f32)(v & 0xff) * scale;
    v = *r1;
    *(f32 *)((u8 *)r0 + 4) = (f32)((v << 0x10) >> 0x18) * scale;
    v = *r1;
    *(f32 *)((u8 *)r0 + 8) = (f32)((v << 8) >> 0x18) * scale;
    v = *r1;
    *(f32 *)((u8 *)r0 + 0xc) = (f32)(v >> 0x18) * scale;
}
