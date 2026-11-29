#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

u8 func_0062fc6c(void) {
    u8 *var_r0;

    var_r0 = data_00c3b978 + 0x138;
    if (var_r0 != NULL) {
        var_r0 = (u8 *)(*(u8 *)(var_r0 + 0xEB));
        if (var_r0 != NULL) {
            return 1;
        }
        return 0;
    }
    return 0;
}
