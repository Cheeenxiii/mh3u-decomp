/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setThreadName(s32, s32, s32, s32, s32);
s32 createThread_004e8d68(s32, s32, s32, s32, s32);
extern s32 data_00cb90cc;
extern s32 data_00cb90d0;

s32 func_004e8560(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (data_00cb90d0 != 0) {
        return createThread_004e8d68(arg0, arg1, arg2, arg3, arg4);
    }
    if (data_00cb90cc != 0) {
        return setThreadName(arg0, arg1, arg2, arg3, arg4);
    }
    return 0xE0810BF8;
}
