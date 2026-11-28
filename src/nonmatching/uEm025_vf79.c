/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uEnemy_vf79();

s32 uEm025_vf79(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 *temp_r2;

    var_r0 = uEnemy_vf79();
    temp_r2 = *(u8 **)((u8 *)arg0 + 0x1A48);
    if (arg1 == 0x40) {
        if (*(u8 *)(temp_r2 + 3) == 0x19) {
            var_r0 = 1;
        }
        return var_r0;
    }
    if (arg1 == 0x41) {
        if (*(u8 *)(temp_r2 + 3) == 0x55) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
