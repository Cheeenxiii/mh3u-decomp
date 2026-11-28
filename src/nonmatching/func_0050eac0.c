/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0050e8a8();
s32 createThread_0050ef6c(s32, s32, s32, s32, float);
extern s32 data_00cb62e8;

/* func_0050eac0 */
s32 func_0050eac0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, float arg4) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;

    if (((*(s32 *)((u8 *)(&data_00cb62e8) + 4)) == 0) && (func_0050e8a8() == 0)) {
        var_r0 = 0xD8A0C7F8;
        return var_r0;
    }
    var_r0 = 0xE0E0C7F6;
    if ((arg0 != NULL) && (arg2 != 0)) {
        temp_r0 = *arg0;
        var_r1 = temp_r0;
        if (var_r1 != 0) {
            var_r1 = 1;
        }
        if (var_r1 == 0) {
            return 0xE0E0C7F7;
        }
        return createThread_0050ef6c(temp_r0, arg1, arg2, arg3, arg4);
    }
    return var_r0;
}
