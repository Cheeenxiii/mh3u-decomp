/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 readData_005aa688();
s32 MtFile_read();

s32 MtFile_vf8(u8 *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x11C)) == 0) {
        var_r4 = readData_005aa688();
    } else {
        temp_r0 = MtFile_read();
        if (temp_r0 >= 0) {
            var_r4 = temp_r0;
        }
    }
    return var_r4;
}
