/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00beb670;

s8 func_0031d4f4(void) {
    u8 *var_r0;

    var_r0 = data_00beb670;
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(s8, var_r0, 0x116));
    }
    return (s8) var_r0;
}
