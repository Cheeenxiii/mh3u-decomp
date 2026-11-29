#include "types.h"
#include "ptr.h"

extern s32 data_00caa538;
extern s8 data_00caa540;

void func_004e8374(s32 arg0) {
    LD(s32, &data_00caa538, 4) = arg0;
}

s32 func_004e8384(void)
{
    return (s32)data_00caa540;
}
