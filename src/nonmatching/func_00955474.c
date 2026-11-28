/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setFlag_0058ea60(s32, u8);
s32 func_0099c758(s32, u8);
extern s32 data_00c3b978;
extern u8 *data_00c40728;
extern s32 data_00c43360;

void func_00955474(s32 arg1) {
    u8 var_r4;
    u8 *var_r5;

    var_r5 = (*(void **)((u8 *)(data_00c40728) + 0x4D0));
    var_r4 = 0;
    do {
        if ((*(u16 *)((u8 *)(var_r5) + 4)) == arg1) {
            setFlag_0058ea60(data_00c3b978, var_r4);
            func_0099c758(data_00c43360, (*(u8 *)((u8 *)(var_r5) + 0)));
        }
        var_r4 += 1;
        var_r5 += 6;
    } while ((u32) var_r4 < 0x48U);
}
