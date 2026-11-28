/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *uShadow_vf6(void);
extern u8 *g_unk_0;

void uAppUniformShadow_vf6(void *arg0)
{
    u8 *p;
    u8 *q;
    f32 a;
    f32 b;
    f32 c;

    uShadow_vf6();
    p = g_unk_0;
    if (p[0xed] != 6 && p[0xed] != 0x14) {
        q = (u8 *)arg0 + 0x48;
        a = 0.0f;
        b = 0.0f;
        c = 0.0f;
        *(f32 *)q = a;
        *(f32 *)(q + 4) = b;
        *(f32 *)(q + 8) = c;
        *(f32 *)(q + 0xc) = c;
    }
}
