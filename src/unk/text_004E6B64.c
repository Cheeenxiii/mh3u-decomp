#include "types.h"
#include "ptr.h"

u8 *func_004e6aa0();



u8 *func_004e6b64(void) {
    u8 *var_r0;

    var_r0 = func_004e6aa0();
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 0x4);
    }
    return var_r0;
}
