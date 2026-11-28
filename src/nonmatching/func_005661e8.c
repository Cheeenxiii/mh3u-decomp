/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 splitString(s32, s32, s32, s32);
s32 initState_0057a974();
s32 func_0057aac8(s32, s32);
extern u8 *data_00ca87f8;

s32 func_005661e8(u8 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    u8 temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(u8 *)((u8 *)(arg0) + 0x11));
    if ((temp_r0 != 2) && (temp_r0 != 3)) {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x18));
        goto block_4;
    }
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    var_r0_2 = func_0057aac8(0x30, 0x10);
    if (var_r0_2 != 0) {
        var_r0_2 = initState_0057a974();
    }
    (*(s32 *)((u8 *)(arg0) + 0x28)) = var_r0_2;
    if (splitString(var_r0_2, (*(s32 *)((u8 *)(arg0) + 0x18)), (*(s32 *)((u8 *)(arg0) + 0x14)), 0x10) == 0) {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x24));
    } else {
        temp_r0_2 = (*(void ***)((u8 *)(data_00ca87f8) + 0xC));
        var_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x14)), 0x10);
block_4:
        (*(s32 *)((u8 *)(arg0) + 0x24)) = var_r0;
    }
    return var_r0;
}
