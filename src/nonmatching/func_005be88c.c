/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 *func_005be88c_0;
extern s32 func_005be88c_1(s32, s32, s32, s32, f32);

s32 func_005be88c(s32 a, s32 b, s32 c, s32 d, f32 e)
{
    s16 i;
    s32 *p;
    s32 v;
    s32 *q;

    for (i = 0; i < 0x20; i++) {
        p = (s32 *)((u8 *)func_005be88c_0 + i * 4);
        v = p[5];
        if (v != 0) {
            if (((*(u32 *)(v + 4)) & 7) != 2 && ((*(u32 *)(v + 4)) & 7) != 1) {
                p[5] = 0;
            }
        }
        q = (s32 *)p[5];
        if (q != 0) {
            if (func_005be88c_1(a, b, c, d, e) != 0) {
                return (s32)q + 0xd60;
            }
        }
    }
    return 0;
}
