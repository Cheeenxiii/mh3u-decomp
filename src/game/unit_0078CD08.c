#include "types.h"

s8 func_0078cd08(s32 arg0) {
    u8 *p;
    s8 *q;

    p = (u8 *)(arg0 + 0xD60);
    q = (s8 *)(arg0 + 0x1C00 + 0x26C);
    if (p[0xDF] == 7) {
        return q[8];
    }
    return -1;
}
