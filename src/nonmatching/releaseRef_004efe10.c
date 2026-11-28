/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 lbl_0050e2d8;
extern void func_010a9f8(s32, s32, s32);

void releaseRef_004efe10(void)
{
    u8 *p;
    s32 v;

    p = (u8 *)0;
    p = p + 4;
    if (lbl_0050e2d8 != 0) {
        return;
    }
    v = *(s32 *)(p + 8);
    v = v - 1;
    *(s32 *)(p + 8) = v;
    if (v != 0) {
        return;
    }
    *(s32 *)(p + 4) = 0;
    do {
        v = *(s32 *)p;
        v = -v;
    } while (0);
    if (v > 1) {
        func_010a9f8(*(s32 *)0x0050e2d8, 0, 1);
    }
}
