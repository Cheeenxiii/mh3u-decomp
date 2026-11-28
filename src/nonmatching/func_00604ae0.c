/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00999738(s32, s32);
s32 func_00999bd4(s32, s32);
s32 func_0099a118(s32, s32, s32);
s32 func_0099aa60(s32, s32, s32, s32);
extern s32 data_00c43360;

s32 func_00604ae0(s32 arg1) {
    s32 temp_r5;

    if (func_00999bd4(data_00c43360, data_00c43360 + 0x18) <= arg1) {
        return 0;
    }
    temp_r5 = func_00999738(data_00c43360, data_00c43360 + 0x18);
    return func_0099aa60(data_00c43360, func_0099a118(data_00c43360, data_00c43360 + 0x18, arg1), data_00c43360 + 0x1A0, temp_r5);
}
