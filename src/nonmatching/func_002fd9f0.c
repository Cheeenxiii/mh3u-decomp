/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002fd9f0(void *arg0, s32 arg1)
{
    u8 *r4;
    s32 r5;
    s32 r0;

    r4 = arg0;
    r5 = arg1;

    if (r5 != 1) {
        r0 = *(s32 *)(r4 + 0xf8);
        if (r0 != 0) {
            r0 = *(s32 *)(r0 + 0x48);
        }
        *(s32 *)(r4 + 0x194) = r0;
    } else {
        r0 = *(s32 *)(r4 + 0x194);
        if (r0 != 0) {
            func_00292e68(*(f32 *)(r4 + 0x1cc));
            *(s32 *)(r4 + 0x194) = 0;
        }
    }

    *(u32 *)(r4 + 4) = (*(u32 *)(r4 + 4) & ~0x3000000 & ~0xff0000) |
                       ((r5 << 16) & ~0xfc000000);
}
