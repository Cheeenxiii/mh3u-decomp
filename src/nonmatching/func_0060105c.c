/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005d64e4(s32, s32, s32);
s32 func_00893d1c(s32);
extern s32 data_00c40738;

s32 func_0060105c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_00893d1c(data_00c40738) != 0) {
        return func_005d64e4(arg0, arg1, arg2) * 3;
    }
    return func_005d64e4(arg0, arg1, arg2) * 4;
}
