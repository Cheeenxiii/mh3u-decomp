#include "types.h"

s32 func_005662fc(s32 **, s32);
s32 **func_00574320(s32, s32, s32);
extern s32 data_00b726d8;

s32 **func_00566424(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 **temp_r0;

    temp_r0 = func_00574320(arg0, arg2, arg3);
    *temp_r0 = &data_00b726d8;
    func_005662fc(temp_r0, arg1);
    return temp_r0;
}
