#include "types.h"

s32 func_00345a8c(s32, s32);
u8 *func_008959c0(s32, s8);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

void uIDCockpitMain_vf61(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
    if (temp_r0 != NULL) {
        func_00345a8c(arg0, (*(s32 *)((u8 *)(temp_r0) + 0xD5C)));
    }
}
