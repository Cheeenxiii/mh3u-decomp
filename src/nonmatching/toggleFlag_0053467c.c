/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 toggleFlag_0053467c(s32 arg0, u8 *arg1) {
    u8 var_r0;

    if (arg1 == NULL) {
        return 0U;
    }
    if (LD(u8, arg1, 0x101) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    LD(u8, arg1, 0x101) = var_r0;
    return var_r0;
}
