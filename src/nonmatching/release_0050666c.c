/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_0050666c[];

void release_0050666c(void)
{
    u8 *p = data_0050666c;

    if (p[4] != 0) {
        if (*(u32 *)(p + 0x28) != 0) {
            svc(0x23);
            *(u32 *)(p + 0x28) = 0;
        }
        if (*(u32 *)(p + 0x1c) != 0) {
            func_004e52e0(p + 8);
        }
        p[4] = 0;
    }
}
