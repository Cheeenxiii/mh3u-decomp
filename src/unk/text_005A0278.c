#include "types.h"

s32 func_0058fcc4(s32, u8, s32);
extern s32 data_00c3b978;
extern u8 *data_00c406a0;

s32 func_005a0278(s32 arg0) {
    s32 var_r5;
    u8 *temp_r4;
    u8 *temp_r0;
    u8 *temp_r1;

    var_r5 = 1;
    temp_r4 = (*(void **)((u8 *)(data_00c406a0) + 0x36C));
    temp_r1 = (u8 *)(arg0 + 0x14);
    temp_r0 = (*(void **)((u8 *)(temp_r4) + 4));
    if ((temp_r4 != NULL) && (temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r4) + 0x102)) != 1)) {
        if ((*(u8 *)((u8 *)(temp_r1) + 0x18)) != 0) {
            var_r5 = 0;
        }
        if ((func_0058fcc4(data_00c3b978, (*(u8 *)((u8 *)(temp_r0) + 0x3C)), 0xA) == 1) && !((*(s32 *)((u8 *)(temp_r4) + 0x200)) & 0x10)) {
            var_r5 = 0;
        }
        temp_r0 = (u8 *)(*(s32 *)((u8 *)(temp_r4) + 0x200));
        if (((s32)temp_r0 & 0x20) && ((s32)temp_r0 & 0x10)) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
