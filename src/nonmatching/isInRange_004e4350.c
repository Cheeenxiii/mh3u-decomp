/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isInRange_004e4350(u8 *p)
{
    u8 *q;
    s32 a;
    s32 b;
    s32 c;
    s32 v;

    q = *(u8 **)(p + 8);
    a = *(s32 *)(q + 8);
    if (a > 0) {
        b = *(s32 *)(q + 0);
        c = *(s32 *)(q + 4);
        v = *(s32 *)p;
        if (b < c) {
            if (b <= v && v <= c) {
                return 0;
            }
        } else {
            if (v >= 0) {
                if (v >= c) {
                    if (b > v) {
                        return 0;
                    }
                }
            }
        }
        if (*(s32 *)(p + 4) > v) {
            return 1;
        }
    }
    return 0;
}
