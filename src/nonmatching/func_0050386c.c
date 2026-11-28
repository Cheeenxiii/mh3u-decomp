/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: func0050386c */
s32 func_0050386c(s32 arg0)
{
    extern void func_4e4ed4(void*, void*);
    extern s32 func_504d14(void*, s32, s32);
    extern void func_106220(s32);
    extern void func_1090f8(void*);
    extern u8 g_005038d0[];
    extern s32 g_005038d4;
    extern s32 g_005038d8;
    extern s32 g_005038dc;

    s32 sp0;
    s32 sp4;
    s32 r4 = arg0;

    func_4e4ed4(&sp4, (void*)g_005038d0);

    if (g_005038d0[1] == 0) {
        r4 = g_005038d4;
    } else {
        sp0 = g_005038d8;
        r4 = func_504d14(&sp0, (r4 != 0) ? 6 : 2, 1);
        if (r4 != g_005038dc) {
            if (r4 < 0) {
                func_106220(r4);
            }
        }
    }

    func_1090f8(&sp4);
    return r4;
}
