/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findEntryIndexByValue(s32 arg0, s32 arg1)
{
    extern u8 D_0059caa4[];
    s32 i;
    u8 *p;

    for (i = 0; i < 0x48; i++) {
        p = D_0059caa4 + i * 6;
        if (p[0] == arg1) {
            return (s8)i;
        }
        if (p[6] == arg1) {
            return (s8)i + 1;
        }
    }
    return -1;
}
