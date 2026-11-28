/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0040f670(void *a, void *b, s32 c, void *d);
extern s32 func_00a1ba6c(u8 *a);
extern void func_0040b660(void *a, void *b, void *c, s32 d);

s32 cParticleGenerator_spawnParticle_0040d4c8(void *a, void *b, void *c)
{
    u32 v;
    s32 r;
    u32 t;

    t = *(u32 *)((u8 *)b + 0x7c);
    v = (t << 0x10) >> 0x18;
    r = func_0040f670(a, b, (s32)((u8 *)b + *(s32 *)((u8 *)a + 0xcc)) + ((0xf + (v << 5)) & ~0xf), c);
    if (r == 0)
        return 0;
    func_0040b660(a, b, c, func_00a1ba6c((u8 *)a));
    return 1;
}
