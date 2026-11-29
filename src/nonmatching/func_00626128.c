/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00beae98;

s32 func_00626128(s32 arg0, u32 arg1) {
    s32 var_c;

    var_c = (u32) (LD(u16, &data_00beae98, 0xE)) >= arg1;
    if ((u32) (LD(u16, &data_00beae98, 0xE)) <= arg1) {
        var_c = arg1 >= (u32) (LD(u16, &data_00beae98, 0x1A));
    }
    if (!var_c) {
        return 1;
    }
    return 0;
}
