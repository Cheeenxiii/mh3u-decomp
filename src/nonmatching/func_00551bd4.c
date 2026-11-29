/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00287580(s32 arg0, s32 arg1);
s32 func_00551bd4(u8 *self, u8 *arg1) {
    s32 var_r0;

    var_r0 = 0;
    if (LD(s32, arg1, 0x78) == 0) {
        LD(s8, self, 0x234F) = 0;
        func_00287580((s32) self, (s32) arg1);
        var_r0 = 1;
    }
    return var_r0;
}
