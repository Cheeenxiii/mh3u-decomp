/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0010c854(void)
{
    volatile s32 *p = (volatile s32 *)0x0;
    s32 val;

    val = *p;
    if (val == 1) {
        do {
            *p = -2;
            val = *p;
        } while (val == 1);
    } else if (val == 0) {
        do {
            *p = -1;
            val = *p;
        } while (val == 0);
    }
}
