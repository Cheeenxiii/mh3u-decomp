#include "types.h"
#include "ptr.h"

u8 *func_0062887c(s32 arg0) {
    u8 *var_r0;

    var_r0 = LDP(void, arg0 + 0xAC00, 0x398);
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 0x1C);
    }
    return var_r0;
}
