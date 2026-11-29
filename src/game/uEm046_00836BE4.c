#include "types.h"
#include "ptr.h"
#include "game/uEm046.h"

/* name: clearFlag */
void func_00836be4(s32 arg0, s32 arg1) {
    u8 temp_r0;
    u8 *temp_r2;

    temp_r2 = (u8 *)(LDP(void, arg0 + 0x1800, 0x248)) + 0x95E;
    temp_r0 = *temp_r2;
    if (temp_r0 & arg1) {
        *temp_r2 = (u8)(temp_r0 & ~arg1);
    }
}
