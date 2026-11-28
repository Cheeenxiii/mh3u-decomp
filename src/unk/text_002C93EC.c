#include "types.h"

s32 svcSetThreadPriority(s32, s32);
s32 uMovie_Player_AsyncReader_release_00104b24(s32);
u8 *func_0022d354();
s32 func_002c8e88();
s32 func_0093abd4(s32, s32);
extern s32 data_00b52d4c;
extern u8 *data_00ca9f20;

u8 *setThreadPriority_002c93ec(void) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = func_0022d354();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b52d4c;
    data_00ca9f20 = temp_r0;
    var_r0 = func_0093abd4(0xED60, 0x10);
    if (var_r0 != 0) {
        var_r0 = func_002c8e88();
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x24)) = var_r0;
    svcSetThreadPriority(var_r0, 0xF);
    uMovie_Player_AsyncReader_release_00104b24((*(s32 *)((u8 *)(temp_r0) + 0x24)));
    return temp_r0;
}
