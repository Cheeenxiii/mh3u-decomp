#include "types.h"

extern s32 data_00caa148;

s32 func_004eeabc(s32 arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(&data_00caa148) + 0));
    (*(s32 *)((u8 *)(&data_00caa148) + 0)) = arg0;
    (*(s32 *)((u8 *)(&data_00caa148) + 8)) = (s32) *arg1;
    return temp_r0;
}

s32 func_004eeadc(s32 arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(&data_00caa148) + 4));
    (*(s32 *)((u8 *)(&data_00caa148) + 4)) = arg0;
    (*(s32 *)((u8 *)(&data_00caa148) + 0xC)) = (s32) *arg1;
    return temp_r0;
}
