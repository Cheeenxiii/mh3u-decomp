#include "types.h"

extern u32 data_00c06a9c[];
void copyBoneMatrices_005dbeb4();
extern s32 data_00c406c0;

u32 func_005f55f4(u32 param_1, s32 param_2)
{
    return data_00c06a9c[param_2];
}

void func_005f5604(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    copyBoneMatrices_005dbeb4(data_00c406c0, arg1, arg3, arg2 + 0xAF0, /* extra? */ (arg2 + 0xB50));
}
