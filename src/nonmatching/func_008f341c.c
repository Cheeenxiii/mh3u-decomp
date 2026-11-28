/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getNextId */
#include "types.h"

extern u16 lbl_0000ffff[];

u32 func_008f341c(u32 r0, u32 r1)
{
    u16 *p;
    u32 r6;

    switch (r1) {
    case 0:
        p = lbl_0000ffff;
        break;
    case 1:
        p = lbl_0000ffff + 1;
        break;
    case 2:
        p = lbl_0000ffff + 2;
        break;
    case 3:
        p = lbl_0000ffff + 3;
        break;
    case 4:
        p = lbl_0000ffff + 4;
        break;
    default:
        return r0;
    }

    r6 = r0;
    if (*p != r0) {
        do {
            if (uPlayerTest_getActionNoFromId(r0, r1) == r0) {
                break;
            }
            p++;
        } while (*p != r0);
    }
    return r6;
}
