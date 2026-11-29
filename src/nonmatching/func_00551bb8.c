/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s8 func_00551bb8(s32 arg0) {
    u8 *var_r0;

    var_r0 = LDP(void, arg0 + 0x3400, 0xC8);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(s8, var_r0, 0xB5));
    }
    return (s8) var_r0;
}
