#include "types.h"
#include "ptr.h"

u8 func_0090149c(u8 *arg0) {
    u8 var_r0;

    var_r0 = LD(u8, LDP(void, arg0, 0xD5C), 0x6D9);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_009014b0(u8 *arg0) {
    LD(s8, LDP(void, arg0, 0xD5C), 0x6d9) = 1;
}
