/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEm046_setMode(void)
{
    u8 *p;
    u8 *q;
    u8 *r;
    u8 *s;

    p = (u8 *)0x1800;
    p = p + 0x248;
    q = *(u8 **)p;
    if (*(u8 *)(q + 0x381) != 1) {
        *(u8 *)(q + 0x381) = 1;
        r = *(u8 **)p;
        *(f32 *)(r + 0x388) = 0.0f;
        s = *(u8 **)p;
        if (*(u8 *)(s + 0x381) == 1) {
            *(u8 *)(s + 0x37e) = 0;
        }
    }
}
