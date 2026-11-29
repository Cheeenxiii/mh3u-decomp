/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 data_0099dc7c[];
extern s32 isFlagSet_0099b62c();

void areAllFlagsSet_0099dc2c(s32 r4)
{
    u16 buf[40];
    u16 r5;

    isFlagSet_0099b62c(buf, data_0099dc7c, 0x50);
    r5 = 0;
    for (;;) {
        if (buf[r5] == 0) {
            return;
        }
        if (isFlagSet_0099b62c(r4) == 0) {
            return;
        }
        r5 = r5 + 1;
    }
}
