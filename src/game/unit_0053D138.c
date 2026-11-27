#include "types.h"

s32 func_0050b558(u8 *);

u8 func_0053d138(void) {
    u8 sp0;

    if ((s32) (func_0050b558(&sp0) & 0x80000000) < 0) {
        sp0 = 0;
    }
    return sp0;
}
