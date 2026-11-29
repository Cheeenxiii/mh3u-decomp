#include "types.h"
#include "ptr.h"

u8 *func_00527adc(u8 *arg0) {
    u8 *var_r0;

    var_r0 = LDP(void, arg0, 0x3C);
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 0xF4);
    }
    return var_r0;
}
