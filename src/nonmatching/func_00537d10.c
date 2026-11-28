/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
/* near miss (flag set 1): value in r0 instead of r3 for the three compares */
typedef struct G { s32 res; s32 st; } G;
extern G data_00c9f390;
s32 func_00537d10(s32 *r)
{
    s32 st;
    s32 v;
    data_00c9f390.res = *r;
    if ((s32)(*r & 0x80000000) >= 0) {
        data_00c9f390.st = 0;
        return 1;
    }
    v = *(volatile s32 *)r;
    if (v == 0xc8810bea) st = 2;
    else if (v == 0xe0e10bfd) st = 3;
    else if (v == 0xc8a10bf0) st = 4;
    else st = 1;
    data_00c9f390.st = st;
    return 0;
}
