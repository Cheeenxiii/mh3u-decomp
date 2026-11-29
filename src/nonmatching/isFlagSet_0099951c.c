/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 isFlagSet_0099951c(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = LD(u16, LDP(void, arg0, 0x14), 0x6F3E) & (1 << (arg1 + 0xD8));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
