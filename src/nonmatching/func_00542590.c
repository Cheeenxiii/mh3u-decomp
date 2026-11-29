/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00542590(u8 *arg0, u32 arg1) {
    u16 var_r2;

    var_r2 = LD(u16, arg0, 0x1C);
    if ((u32) var_r2 > arg1) {
        var_r2 -= arg1;
    }
    LD(u16, arg0, 0x1E) = var_r2;
}
