/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00999eec(s32, s32, u8);
s32 func_0099dd00(s32, s32, s32);
extern s32 data_00c43360;

s32 func_002a2374(u8 *arg0) {
    s32 temp_r4;
    u8 *temp_r5;

    temp_r5 = arg0 + 0x18;
    temp_r4 = (*(s32 *)((u8 *)(arg0) + 0x138));
    if (temp_r4 == 0) {
        return 0;
    }
    func_0099dd00(data_00c43360, temp_r4 + 4, 0x7A00);
    func_00999eec(data_00c43360, temp_r4 + 0x7800 + 0x204, (u8) (*(s32 *)((u8 *)(temp_r5) + 0x248)));
    return 1;
}
