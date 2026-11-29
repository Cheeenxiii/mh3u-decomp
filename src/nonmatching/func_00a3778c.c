/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a3778c(u8 *arg0, s32 *arg1, s32 *arg2) {
    s32 var_r3;

    if (LD(s32, arg0, 0x30) & 0x4000) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
    }
    *arg1 = var_r3;
    *arg2 = 0xFF - ((u32) (LD(s32, arg0, 0x30) << 8) >> 0x18);
}
