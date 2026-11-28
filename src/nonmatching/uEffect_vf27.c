/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uEffect_vf27(void *arg0, void *arg1)
{
    u32 *r4;
    void *r5;

    r4 = arg0;
    r5 = arg1;
    (*(void (**)(void *))((u8 *)r4[0] + 0xd4))(r4);
    r4[0x3c] = r4[0x3c] & ~0x4000;
    uEffect_vf27_helper1(r4);
    uEffect_vf27_helper2(r4);
    if (r4[0x3c] & 4) {
        return;
    }
    (*(void (**)(void *))((u8 *)r4[0] + 0xd0))(r4);
}
