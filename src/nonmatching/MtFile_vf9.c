/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtFile_requestRead(u8 *arg0, s32 arg1, s32 arg2);
s32 requestReadAsync(u8 *arg0, s32 arg1, s32 arg2);
s32 MtFile_vf9(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if (LD(s32, arg0, 0x11C) != 0) {
        temp_r0 = MtFile_requestRead(arg0, arg1, arg2);
        if (temp_r0 >= 0) {
            var_r4 = temp_r0;
        }
    } else {
        var_r4 = requestReadAsync(arg0, arg1, arg2);
    }
    return var_r4;
}
