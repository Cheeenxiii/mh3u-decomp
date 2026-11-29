/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* swapIds */
void swapIds(s32 arg0, s32 arg1, u16 arg2, u16 arg3) {
    u32 var_lr;
    u16 *p;

    var_lr = 0;
    do {
        p = (u16 *)(arg1 + (var_lr * 0x4C) + 0x4C00 + 0x3A8);
        if (*p == arg2) {
            *p = arg3;
        } else if (*p == arg3) {
            *p = arg2;
        }
        if (p[4] == arg2) {
            p[4] = arg3;
        } else if (p[4] == arg3) {
            p[4] = arg2;
        }
        if (p[5] == arg2) {
            p[5] = arg3;
        } else if (p[5] == arg3) {
            p[5] = arg2;
        }
        if (p[1] == arg2) {
            p[1] = arg3;
        } else if (p[1] == arg3) {
            p[1] = arg2;
        }
        if (p[2] == arg2) {
            p[2] = arg3;
        } else if (p[2] == arg3) {
            p[2] = arg2;
        }
        if (p[3] == arg2) {
            p[3] = arg3;
        } else if (p[3] == arg3) {
            p[3] = arg2;
        }
        if (p[6] == arg2) {
            p[6] = arg3;
        } else if (p[6] == arg3) {
            p[6] = arg2;
        }
        var_lr += 1;
    } while (var_lr < 0x18U);
}
