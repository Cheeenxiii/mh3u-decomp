/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00328d70(u8 *arg0, u8 *arg1, s32 arg2);
s32 isGridCellOccupied(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    u16 temp_r3;
    u8 *temp_r0;
    u8 *var_r1;

    temp_r0 = LDP(u8, arg0, 0x68);
    temp_r3 = LD(u16, temp_r0, 0x68);
    if (((s32) temp_r3 > arg1) && ((s32) (LD(u16, temp_r0, 0x6C)) > arg2)) {
        var_r1 = (u8 *) (LD(s32, temp_r0, 0x84) + (((arg2 * temp_r3) + arg1) * 8));
    } else {
        var_r1 = NULL;
    }
    if (LD(s32, LD(s32, arg0, 0x6C) + (func_00328d70(temp_r0, var_r1, 0) * 0x58) + 0x20 + (LD(s32, arg3, 4) * 8) + (LD(s32, arg3, 8) * 4), 0x1C) == LD(s32, arg3, 0)) {
        return 0;
    }
    return 1;
}
