#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

typedef s32 VFn13(u8 *);
s32 func_0086ebbc(u8 *arg0) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x30);
    if ((LD(u8, temp_r0, 9) == 1) && (LD(u8, temp_r0, 0x3D1) != 0)) {
        if (LD(u8, data_00c3b978, 0x18E) != 0) {
            var_r0 = 0;
        } else {
            VCALL(arg0, 0x13, VFn13)(arg0);
            LD(s8, LDP(void, arg0, 0x30), 0x3D1) = 0;
            var_r0 = 1;
        }
        return var_r0;
    }
    return 1;
}
