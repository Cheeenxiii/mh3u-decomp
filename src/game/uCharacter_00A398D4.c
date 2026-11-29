#include "types.h"

s32 uCharacter_isMotionEnd_00a398d4(u8 *arg0) {
    f32 temp_s0;
    
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0x134)) != 0) {
        temp_s0 = (*(f32 *)((u8 *)(temp_r0) + 0x124));
        
        if (((temp_s0 - 50.0f) <= ((f32)((*(f32 *)((u8 *)(temp_r0) + 0xDC))))) && (((f32)((*(f32 *)((u8 *)(temp_r0) + 0xDC)))) <= (temp_s0 + 50.0f))) {
            return 1;
        }
    }
    return 0;
}
