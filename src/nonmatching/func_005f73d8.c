/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 func_005f73d8(s32 arg0) {
    u8 *var_r0;

    var_r0 = (u8 *) (arg0 + 0x8C00 + 0x1FC);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(u8, var_r0, 0x9B));
    }
    return (u8) var_r0;
}
