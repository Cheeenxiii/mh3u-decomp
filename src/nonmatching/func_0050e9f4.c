/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0050e8a8(void);
s32 setThreadPriority_0050eea8(s32, s32, u32);
extern s32 data_00cb62e8;

s32 func_0050e9f4(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;

    if ((*(s32 *)((u8 *)(&data_00cb62e8) + 4)) != 0) {
        var_r0 = 0xE0E0C7F6;
        goto block;
    }
    if (func_0050e8a8() != 0) {
        var_r0 = 0xE0E0C7F6;
        goto block;
    }
    return 0xD8A0C7F8;
block:
    if ((arg0 != 0) && (arg1 != 0)) {
        if (arg2 > 0x64U) {
            return 0xE0E0C7E9;
        }
        return setThreadPriority_0050eea8(arg0, arg1, arg2);
    }
    return var_r0;
}
