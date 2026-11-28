/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *lbl_00132CD0;

void *func_00132ca4(s32 arg0)
{
    void *r1;

    r1 = 0;
    if (arg0 < 0)
    {
        return r1;
    }
    if (arg0 < 0x33)
    {
        r1 = lbl_00132CD0 + (arg0 + arg0 * 3) * 4;
    }
    return r1;
}
