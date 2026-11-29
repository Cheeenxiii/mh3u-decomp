/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 func_00a2b6b8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = LDP(void, arg0, 4);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(u8, var_r0, 5));
    }
    return (u8) var_r0;
}
