/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayer.h"

extern void *g_008ec128;
extern void *g_008ec13c;
extern float g_008ec140;

extern s32 func_0063277c(void *);
extern void *func_00991068(void *, s32);
extern void calcSqDist(void *, void *);

s32 func_008ec0c8(uPlayer *this, s32 arg1)
{
    s32 r4;
    void *v;
    if (arg1 == 0) {
        r4 = 0;
        if (func_0063277c(g_008ec128) != 0) {
            return 0;
        }
    } else if (arg1 == 1) {
        r4 = 1;
    } else {
        return 0;
    }
    v = func_00991068(g_008ec13c, r4);
    if (v == 0) {
        return 0;
    }
    {
        f32 s0;
        calcSqDist((void *)((u8 *)this + 0xd5c + 0xd8), (void *)((u8 *)v + 0x10));
        /* compare s0 to g_008ec140 */
    }
    return 0;
}
