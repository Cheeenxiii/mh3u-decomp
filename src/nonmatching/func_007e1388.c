/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_008559a4(void);

s32 func_007e1388(s32 r1)
{
    if (r1 == 0) {
        return 0;
    }
    if (r1 == 4 || r1 == 5) {
        if (func_008559a4() & 1) {
            return 1;
        }
    }
    return 0;
}
