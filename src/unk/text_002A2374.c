#include "types.h"
#include "ptr.h"

s32 func_00999eec(s32, s32, u8);
s32 sUserData_unpack(s32, s32, s32);
extern s32 data_00c43360;

static s32 vh_func_00999eec_88(s32 a0, s32 a1, u8 a2) { return func_00999eec(a0, a1, a2); }
s32 func_002a2374(u8 *arg0) {
    s32 temp_r4;
    u8 *temp_r5;

    temp_r5 = arg0 + 0x18;
    temp_r4 = LD(s32, arg0, 0x138);
    if (temp_r4 == 0) {
        return 0;
    }
    sUserData_unpack(data_00c43360, temp_r4 + 4, 0x7A00);
    vh_func_00999eec_88(data_00c43360, temp_r4 + 0x7800 + 0x204, (u8) (LD(s32, temp_r5, 0x248)));
    return 1;
}
