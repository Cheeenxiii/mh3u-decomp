#include "types.h"
#include "game/uEm023.h"

s32 func_00843738(s32, u8, u8);
s32 func_00843dd0(s32, u8, u8);

/* vf64 */
s32 uEm023_vf64(uEm023 *this) {
    volatile s32 temp_r4;
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r4 = (s32)this + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(s32 *)temp_r4;
    if (func_00843738((s32)this, *(u8 *)(temp_r0 + 0xDF), *(u8 *)(temp_r0 + 0xE0)) == 0) {
        temp_r0_2 = *(s32 *)temp_r4;
        if (func_00843dd0((s32)this, *(u8 *)(temp_r0_2 + 0xDF), *(u8 *)(temp_r0_2 + 0xE0)) == 0) {
            return 1;
        }
    }
    return 0;
}
