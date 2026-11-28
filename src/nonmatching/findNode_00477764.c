/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_001056f0(s32, s32);

s32 *findNode_00477764(s32 *r0, s32 r1)
{
    s32 *r4;
    s32 r5;

    r5 = r1;
    r4 = (s32 *)r0[2];
    if (r4 != 0) {
        do {
            s32 *r1p;
            r1p = (s32 *)r4[1];
            if (r1p != 0) {
                r1p = (s32 *)((u8 *)r1p + 8);
            } else {
                r1p = (s32 *)0x0;
            }
            if (func_001056f0(r5, (s32)r1p) == 0) {
                return r4;
            }
            r4 = (s32 *)r4[5];
        } while (r4 != 0);
    }
    return 0;
}
