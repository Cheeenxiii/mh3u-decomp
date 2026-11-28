/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_004e9080(s32, s32, s32, s32, s32);
extern void func_004e58d8(s32, s32);
extern u8 *lbl_005b3c40;

void func_004e8060(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 r;
    r = func_004e9080(a0, a1, a2, a3, a4);
    if (r < 0 && r == (s32)0x80000000) {
        func_004e58d8(1, 0);
        lbl_005b3c40[1] = 1;
        func_004e9080(a0, a1, a2, a3, a4);
    }
}
