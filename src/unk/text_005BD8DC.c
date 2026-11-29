#include "types.h"
#include "ptr.h"

void resetSlotStates(s32 arg0) {
    u8 var_r2;
    u8 *temp_r1;

    var_r2 = 0;
    do {
        temp_r1 = (u8 *) (arg0 + (var_r2 * 0x28) + 0x3000 + 0xF50);
        var_r2 += 1;
        LD(s8, temp_r1, 0x18) = 0;
        LD(s32, temp_r1, 0x10) = 0;
        LD(s8, temp_r1, 0x19) = 0;
        LD(s8, temp_r1, 0x1A) = 0;
        LD(f32, temp_r1, 0) = 0.0f;
        LD(f32, temp_r1, 4) = 0.0f;
        LD(f32, temp_r1, 8) = 0.0f;
        LD(s16, temp_r1, 0x1C) = -1;
        LD(s16, temp_r1, 0x1E) = -1;
    } while ((u32) var_r2 < 6U);
}
