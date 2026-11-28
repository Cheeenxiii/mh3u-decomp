/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b04910;
extern s32 data_00b04914;
extern u8 *data_00c3b978;

/* name: getSomething */
s8 func_0059686c(u32 arg1, u8 *arg2) {
    s32 sp0;
    s32 sp4;
    s8 var_r0;

    if (arg2 == NULL) {
        var_r0 = -1;
        return var_r0;
    }
    var_r0 = -1;
    sp0 = data_00b04914;
    sp4 = data_00b04910;
    if ((*(u8 *)((u8 *)(arg2) + 0x19)) != 1) {
        if (arg1 < 3U) {
            return *(&sp4 + arg1);
        }
        return var_r0;
    }
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) != 1) {
        if (arg1 < 4U) {
            var_r0 = *(&sp0 + arg1);
        }
        return var_r0;
    }
    if (arg1 < 3U) {
        return *(&sp4 + arg1);
    }
    return var_r0;
}
