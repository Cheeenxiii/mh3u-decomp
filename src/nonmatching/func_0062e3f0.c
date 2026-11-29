/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s8 func_0062e3f0(s32 arg0) {
    u8 *var_r0;

    if (LD(u8, data_00c3b978, 0x191) == 1) {
        return 0;
    }
    var_r0 = LDP(void, arg0 + 0xAC00, 0x398);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(s8, var_r0, 0x867E));
    }
    return (s8) var_r0;
}
