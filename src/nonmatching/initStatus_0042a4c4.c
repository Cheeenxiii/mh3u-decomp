/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_001f36f0();
extern s32 data_00b5d250;

void initStatus_0042a4c4(void) {
    s32 var_r3;
    u32 var_r2;
    u8 *temp_r0;

    temp_r0 = func_001f36f0();
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5d250;
    var_r3 = 1;
    var_r2 = var_r3;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
    do {
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x1FC)) = 0;
        var_r3 += 1;
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x1FC)) = 0;
        var_r3 += 1;
        var_r2 += 2;
    } while (var_r2 < 9U);
    (*(s32 *)((u8 *)(temp_r0) + 0x220)) = 0;
}
