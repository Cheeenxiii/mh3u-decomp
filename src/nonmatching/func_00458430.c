/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u16 func_00458430(u8 *arg0) {
    u8 *var_r0;

    var_r0 = LDP(void, arg0, 0x68);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(u16, var_r0, 0x68));
    }
    return (u16) var_r0;
}
