/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 callDeleteFunc(s32 arg0);
s32 func_004efedc(u8 *arg0);
s64 update_004ef78c(s32 arg0);
extern s32 data_00b70c84;

s32 func_004efc90(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r1;
    u8 *temp_r4;

    LDP(s32, arg0, 0) = &data_00b70c84;
    update_004ef78c((s32) arg0);
    temp_r4 = arg0 + 0x38;
    temp_r0 = LD(s32, arg0, 0x38);
    var_r1 = 1;
    temp_r2 = LD(s32, temp_r4, 4) - temp_r0;
    if ((s32) ((temp_r2 >> 2) + 1) > 1) {
        do {
            var_r1 += 1;
        } while ((s32) ((temp_r2 >> 2) + 1) > var_r1);
    }
    callDeleteFunc(temp_r0);
    return func_004efedc(temp_r4 - 0x34) - 4;
}
