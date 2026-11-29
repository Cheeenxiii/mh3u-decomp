#include "types.h"
#include "ptr.h"

s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);
s32 func_0046ca2c(u8 *);

typedef s32 VFn3(u8 *);
void updateFinish(u8 *arg0) {
    u8 *temp_r0;

    if ((LD(s32, arg0, 0x7C) == 2) && (func_0046ca2c(arg0 + 0x2C) == 0)) {
        func_0022d080(arg0);
        temp_r0 = LDP(u8, arg0, 0x78);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x3, VFn3)(temp_r0);
        }
        release_0022d104(arg0);
        LD(s32, arg0, 0x7C) = 3;
    }
}
