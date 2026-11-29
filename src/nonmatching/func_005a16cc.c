/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 sUnit_addBottom(u8 *self, s32 arg1, u8 *arg2, s32 arg3);
void func_005a16cc(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    s32 var_r3;

    if (arg3 != NULL) {
        var_r3 = LD(s32, arg3, 0x18);
    } else {
        var_r3 = 0;
    }
    sUnit_addBottom(arg0, arg1, arg2, var_r3);
}
