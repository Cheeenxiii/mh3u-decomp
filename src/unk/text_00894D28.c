// armcc build 791, flag set 5, unit nonmatching/func_00894d28.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_00894d28(u8 *arg0, u8 *arg1) {
    s32 temp_r0_2;
    u8 *temp_r0;
    u16 temp_r2;

    temp_r2 = *(u16 *)(arg1 + 2);
    temp_r0_2 = *(s32 *)(*(s32 *)(arg0 + 0x94) + (u8)(*(u8 *)(arg1 + 0) - 7) * 4);
    if (temp_r0_2 != 0) {
        temp_r0 = (u8 *)(temp_r0_2 + temp_r2 * 0x64);
        if (temp_r0 != NULL) {
            return *(u8 *)(temp_r0 + 6);
        }
    }
    return 0U;
}
