/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_001056f0(s32, u8 *);

s32 findNodeByName(s32 r5, u8 *a1)
{
    u8 *r4;
    u8 *r1;

    r4 = *(u8 **)(a1 + 0x24);
    if (r4 != 0) {
        do {
            r1 = *(u8 **)(r4 + 4);
            if (r1 != 0) {
                r1 = r1 + 8;
            } else {
                r1 = 0;
            }
            if (func_001056f0(r5, r1) == 0) {
                return (s32)r4;
            }
            r4 = *(u8 **)(r4 + 0x14);
        } while (r4 != 0);
    }
    return 0;
}
