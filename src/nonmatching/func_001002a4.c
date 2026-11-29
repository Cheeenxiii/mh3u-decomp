/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initMpr(s32, s32 *, s32, s32, s32, s32);
s32 func_00101f20(s32, s32);
s32 func_00102a64(s32, s32, s32, s32);
extern u32 data_00ca85c8;
extern s32 data_00d69b08;
extern s32 func_0010032c;

void func_001002a4(void) {
    s32 var_r0_2;
    u32 var_r0;
    s32 *temp_r1;

    temp_r1 = (s32 *)((u8 *)&data_00d69b08 + 0x58);
    func_00102a64(0x400, temp_r1[0], temp_r1[1], temp_r1[2]);
    var_r0 = 0;
    if (data_00ca85c8 > 0U) {
        do {
            var_r0 += 1;
        } while (data_00ca85c8 > var_r0);
    }
    var_r0_2 = func_00101f20(0x70, 0x10);
    if (var_r0_2 != 0) {
        var_r0_2 = initMpr(var_r0_2, &func_0010032c, 8, 0x71C00, 0x80, 2);
    }
    *((s32 *)((u8 *)(&data_00d69b08) + 0x14)) = var_r0_2;
}
