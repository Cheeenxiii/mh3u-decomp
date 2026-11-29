#include "types.h"

void resetSlotStates(s32 arg0) {
    u8 var_r2;
    u8 *temp_r1;

    var_r2 = 0;
    do {
        temp_r1 = (u8 *) (arg0 + (var_r2 * 0x28) + 0x3000 + 0xF50);
        var_r2 += 1;
        (*(s8 *)((u8 *)(temp_r1) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r1) + 0x10)) = 0;
        (*(s8 *)((u8 *)(temp_r1) + 0x19)) = 0;
        (*(s8 *)((u8 *)(temp_r1) + 0x1A)) = 0;
        (*(f32 *)((u8 *)(temp_r1) + 0)) = 0.0f;
        (*(f32 *)((u8 *)(temp_r1) + 4)) = 0.0f;
        (*(f32 *)((u8 *)(temp_r1) + 8)) = 0.0f;
        (*(s16 *)((u8 *)(temp_r1) + 0x1C)) = -1;
        (*(s16 *)((u8 *)(temp_r1) + 0x1E)) = -1;
    } while ((u32) var_r2 < 6U);
}
