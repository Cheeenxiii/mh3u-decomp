/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void **data_00c406a0;

void func_008949a0(u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 >= 0x7FU) {
        var_r1 = 0;
    }
    (*(s32 (**)(void **, s32, u32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x33, var_r1);
}
