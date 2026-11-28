/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xE];
    u16 f0E;
    u16 f10;
} S;

extern S *func_005f6a14_helper1(s32);
extern f32 func_005f6a14_helper2(s32, s32, s32, s32, s32);

f32 func_005f6a14(s32 a, s32 b, s32 c, s32 d, s32 e)
{
    S *p;
    f32 x;

    x = 0.0f;
    p = func_005f6a14_helper1(c);
    if (p != 0) {
        if (e == 0) {
            x = (f32)p->f0E;
        } else {
            x = (f32)p->f10;
        }
    }
    return func_005f6a14_helper2(a, b, c, d, e) + x;
}
