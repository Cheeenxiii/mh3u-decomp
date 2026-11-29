/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtFile_seek(u8 *arg0, s32 arg1, s32 arg2);
s32 seek_005aa758(u8 *arg0, s32 arg1, s32 arg2);
s32 MtFile_vf12(u8 *self, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (LD(s32, self, 0x11C) != 0) {
        temp_r0 = MtFile_seek(self, arg1, arg2);
        if (temp_r0 >= 0) {
            var_r4 = temp_r0;
        }
    } else {
        var_r4 = seek_005aa758(self, arg1, arg2);
    }
    return var_r4;
}
