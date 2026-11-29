#include "types.h"
#include "ptr.h"

u8 func_00669588(void *arg0) {
    u8 var_r0;

    var_r0 = LD(u8, LDP(void, arg0, 0xD5C), 0x62D);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
