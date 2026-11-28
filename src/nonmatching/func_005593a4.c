/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00287580(u8 *, u8 *);

s32 func_005593a4(u8 *arg0, u8 *arg1) {
    s32 var_r0;

    var_r0 = 0;
    if ((*(s32 *)((u8 *)(arg1) + 0x78)) == 0) {
        (*(s8 *)((u8 *)(arg0) + 0x332)) = 0;
        func_00287580(arg0, arg1);
        var_r0 = 1;
    }
    return var_r0;
}
