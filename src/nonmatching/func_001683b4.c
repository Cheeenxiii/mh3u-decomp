/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s8 lbl_001683b4;

void func_001683b4(void *arg)
{
    s32 *p;
    s32 val;
    s32 tmp;
    u32 tick;

    if ((s8)((u8 *)arg)[0x10] | lbl_001683b4) {
        return;
    }

    p = (s32 *)((u8 *)arg + 4);

    do {
        tick = 0;
        __asm { mrc p15, 0, tick, c13, c0, 3 }
        if (tick == p[1]) {
            break;
        }
        val = p[0];
        if (val > 0) {
            tmp = -val;
            p[0] = tmp;
        }
    } while (0);

    p[2] = p[2] + 1;
}
