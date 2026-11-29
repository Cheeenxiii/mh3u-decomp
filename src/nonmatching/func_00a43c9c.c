/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00a43c9c(u8 *self, u8 *arg1) {
    s32 var_r0;

    if (arg1 != NULL) {
        var_r0 = (LD(s32, arg1, 0x24) - 0x400) - 0x104;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        LD(s8, self - 0x24, 0x80) = var_r0;
    }
}
