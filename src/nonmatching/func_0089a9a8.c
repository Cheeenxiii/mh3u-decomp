/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 *func_0089a9a8_0;
extern s32 func_0089a0ec();
extern s32 func_0089987ac(s32, s32 *);
extern s16 func_00899ab84(s32, s32, s32 *, s32);

void func_0089a9a8(s32 arg0, s32 arg1)
{
    s32 *p;
    s32 r;
    s32 v;

    p = func_0089a9a8_0;
    v = *p;
    r = func_0089a0ec(v + 0x18);
    if (func_0089987ac(v, (s32 *)(v + 0x18)) != 0) {
        if (func_00899ab84(v, arg1, (s32 *)(r + 0x31c), 8) != 0) {
            return;
        }
    }
    func_00899ab84(v, arg1, (s32 *)(r + 0x2bc), 0x18);
}
