/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtFile_read(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 readData_005aa688(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 MtFile_vf8(u8 *self, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r4;

    temp_r3 = LD(s32, self, 0x11C);
    var_r4 = 0;
    if (temp_r3 != 0) {
        temp_r0 = MtFile_read(self, arg1, arg2, temp_r3);
        if (temp_r0 >= 0) {
            var_r4 = temp_r0;
        }
    } else {
        var_r4 = readData_005aa688(self, arg1, arg2, temp_r3);
    }
    return var_r4;
}
