/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00108550();
extern void writeByte();

void formatString(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 sp[2];
    s32 r4;
    s32 r5;

    r4 = a1;
    sp[0] = a0;
    if (r4 != 0) {
        a0 = a0 + r4;
        a0 = a0 - 1;
    }
    sp[1] = a0;
    r5 = func_00108550(a2, sp);
    if (r4 != 0) {
        writeByte(0, sp);
    }
    (void)r5;
}
