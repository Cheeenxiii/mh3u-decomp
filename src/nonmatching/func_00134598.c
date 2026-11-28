/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_001345d8[];

void func_00134598(void)
{
    u8 *p;
    u32 c;

    p = (u8 *)0;
    c = *p;
    while (c != 0) {
        p[0] = (u8)lbl_001345d8[(s8)p[0]];
        p++;
        c = *p;
    }
}
