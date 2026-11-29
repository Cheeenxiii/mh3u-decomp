/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c406a0;
extern s32 data_00c406c0;

void func_005376f0(s8 arg0) {
    u8 temp_r0;
    u8 var_r0;
    u8 *var_r2;

    var_r2 = NULL;
    if (data_00c406c0 != 0) {
        var_r2 = (u8 *) (data_00c406c0 + 0x4C00 + 0x118);
    }
    if (LD(u8, data_00c406a0, 0x312) != 2) {
        temp_r0 = LD(u8, data_00c406a0, 0x39A);
        if (arg0 == 0) {
            var_r0 = temp_r0 & ~4;
        } else {
            var_r0 = temp_r0 | 4;
        }
        LD(u8, data_00c406a0, 0x39A) = var_r0;
        return;
    }
    if (var_r2 != NULL) {
        LD(s8, var_r2, 8) = arg0;
    }
}
