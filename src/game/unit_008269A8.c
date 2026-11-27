#include "types.h"

void **func_00105828(s32 *);
s32 func_00858fe8(u8 *);
s32 func_0097e030();
extern s32 data_00b675cc;
extern s32 data_00d530f0;

void func_008269a8(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0_2;
    u8 *temp_r0;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b675cc;
    do {
        temp_r0 = arg0 + (var_r4 * 4);
        if ((*(s32 *)((u8 *)(temp_r0) + 0x2030)) != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(temp_r0) + 0x2030)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    if ((*(s32 *)((u8 *)(arg0) + 0x2130)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x2130)) = 0;
    }
    temp_r4 = func_00858fe8(arg0);
    temp_r0_2 = func_00105828(&data_00d530f0);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
