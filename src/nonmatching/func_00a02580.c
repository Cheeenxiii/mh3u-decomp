/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 func_00a02580(u8 *arg0) {
    u8 *var_r0;

    var_r0 = LDP(void, arg0, 8);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (u8) (LD(s32, var_r0, 4));
    }
    return (u8) var_r0;
}
