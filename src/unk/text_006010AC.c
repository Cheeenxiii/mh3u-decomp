#include "types.h"

s32 func_005d64e4(s32 arg0, s32 arg1, s32 arg2);
s32 func_00893d1c(s32 arg0, s32 arg1);
extern s32 data_00c40738;

s32 func_006010ac(s32 arg0, s32 arg1, s32 arg2) {
    if (func_00893d1c(data_00c40738, arg1) != 0) {
        return (s32) ((f32) func_005d64e4(arg0, arg1, arg2) * 1.5f);
    }
    return func_005d64e4(arg0, arg1, arg2) * 2;
}
