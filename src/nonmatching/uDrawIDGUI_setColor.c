/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uDrawIDGUI_setColor(u8 *r0, f32 *r1)
{
    f32 *r2;
    u32 r3;

    if (*(f32 *)(r0 + 0xe8) == r1[0] &&
        *(f32 *)(r0 + 0xec) == r1[1] &&
        *(f32 *)(r0 + 0xf0) == r1[2] &&
        *(f32 *)(r0 + 0xf4) == r1[3]) {
        return;
    }
    r2 = (f32 *)(r0 + 0xe8);
    *(f32 *)(r0 + 0xe8) = r1[0];
    *(f32 *)(r0 + 0xec) = r1[1];
    *(f32 *)(r0 + 0xf0) = r1[2];
    *(f32 *)(r0 + 0xf4) = r1[3];
    r3 = *(u32 *)(r0 + 0x78);
    *(u16 *)(r0 + 0x7a) = (u16)(0xc0 | (r3 >> 16));
}
