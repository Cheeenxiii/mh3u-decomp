/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000844a0(void);
extern f32 lbl_00812700;

void func_00812680(u8 *r0, s32 r1)
{
    u8 *r4;
    u8 *r0b;
    u32 r1b;
    f32 s0;

    func_000844a0();
    r4 = r0 + 0x1A48;
    r0b = *(u8 **)r4 + 0xB00 + r1 * 31 * 4;
    r1b = *(u32 *)(r0b + 0x50);
    if (r1b & 0x20000) {
        r1b = *(u32 *)(r0b + 0x54);
        if ((s32)r1b > (s32)0x3F800000) {
            s0 = (f32)r1b;
        } else {
            s0 = lbl_00812700;
        }
        *(f32 *)(r0b + 0x54) = s0;
    }
}
