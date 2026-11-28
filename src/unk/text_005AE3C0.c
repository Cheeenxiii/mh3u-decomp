#include "types.h"

extern u32 data_00b913a0[];
extern u8 data_00b00a34[];
s32 func_005b996c(s32, s32);
extern s32 data_00c1bc30;

u32 func_005ae3c0(u32 index)
{
    return data_00b913a0[index];
}

u8 func_005ae3d0(s32 index)
{
    return data_00b00a34[index];
}

void func_005ae3e0(s32 arg0) {
    func_005b996c(data_00c1bc30, arg0);
}
