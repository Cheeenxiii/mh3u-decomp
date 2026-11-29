#include "types.h"
#include "ptr.h"

u8 *func_00abf598(u8 *arg0) {
    u8 *var_r0;

    var_r0 = arg0;
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 8);
    }
    return var_r0;
}
