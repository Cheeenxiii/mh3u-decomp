/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_001f36f0();
extern s32 data_00b55820;

void init_0033d270(void) {
    s32 var_r3;
    u32 var_r2;
    u8 *temp_r0;

    temp_r0 = func_001f36f0();
    var_r3 = 0;
    var_r2 = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b55820;
    do {
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x1F8)) = 0;
        var_r3 += 1;
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x1F8)) = 0;
        var_r3 += 1;
        var_r2 += 2;
    } while (var_r2 < 0x12U);
    (*(s32 *)((u8 *)(temp_r0) + 0x240)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x248)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x250)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x254)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x258)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x244)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x25C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x24C)) = 0;
}
