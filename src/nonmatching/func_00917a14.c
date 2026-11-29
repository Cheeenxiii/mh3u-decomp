/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00a38f9c(u8 *self, u8 *arg1);
extern P(u8) data_00c40738;

s32 func_00917a14(u8 *arg0) {
    s32 var_r0;
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    temp_r2 = LD(u8, temp_r1, 2);
    switch (temp_r2) {
    case 6:
        var_r0 = 1;
        return var_r0;
    case 13:
        func_00a38f9c(data_00c40738, temp_r1 + 0x3B0);
    default:
        return 0;
    case 5:
        func_00a38f9c(data_00c40738, temp_r1 + 0x3B0);
        var_r0 = 2;

        return var_r0;
    case 4:
        func_00a38f9c(data_00c40738, temp_r1 + 0x3B0);

        return 0;
    }
}
