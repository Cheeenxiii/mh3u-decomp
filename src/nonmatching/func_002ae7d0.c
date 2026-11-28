/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_009a6318();
extern s32 data_00b51cf4;

void func_002ae7d0(void) {
    s32 var_r3;
    u32 var_r2;
    u8 *temp_r0;

    temp_r0 = func_009a6318();
    var_r3 = 0;
    var_r2 = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b51cf4;
    do {
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x22C)) = 0;
        var_r3++;
        (*(s32 *)((u8 *)((temp_r0 + (var_r3 * 4))) + 0x22C)) = 0;
        var_r3++;
        var_r2 += 2;
    } while (var_r2 < 0xCU);
    (*(s32 *)((u8 *)(temp_r0) + 0x25C)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x260)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x261)) = 3;
}
