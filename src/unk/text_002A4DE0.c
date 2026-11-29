#include "types.h"
#include "ptr.h"

s32 func_00160874(s32, s32);
s32 func_00160c84(s32, s32);
s32 func_008959c0(s32, s8);
extern P(u8) data_00c3b978;
extern s32 data_00c40738;
extern s32 data_00ca8920;
extern u32 data_00bff894[];
extern u32 data_00bffbc8[];

void func_002a4de0(u8 *arg0) {
    s32 *temp_r4;

    temp_r4 = (s32 *)(arg0 + 0x18);
    *temp_r4 = func_008959c0(data_00c40738, (*(s8 *)(data_00c3b978 + 0x2B)));
    func_00160874(data_00ca8920, (s32)temp_r4);
    func_00160c84(data_00ca8920, (s32)temp_r4);
}

u32 func_002a4e30(u32 param_1, s32 param_2)
{
    return data_00bff894[param_2];
}

u32 func_002a4e40(u32 param_1, s32 param_2)
{
    return data_00bffbc8[param_2];
}
