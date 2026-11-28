/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00999bd4(s32, s32);
s32 func_00999f30(s32, s32, s32, s32);
s32 func_0099a118(s32, s32, s32);
extern s32 data_00c43360;

s32 func_00611090(s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (func_00999bd4(data_00c43360, data_00c43360 + 0x18) <= arg1) {
        return 0;
    }
    temp_r0 = func_0099a118(data_00c43360, data_00c43360 + 0x18, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_00999f30(data_00c43360, data_00c43360 + 0x18, temp_r0, arg2 == 0);
}
