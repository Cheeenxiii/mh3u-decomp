/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void clearFlag_0082c1c4(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    s32 *temp_r1;
    s32 temp_r4;

    temp_r0 = (u8 *)arg0 + 0x1800;
    temp_r0 = temp_r0 + 0x248;
    temp_r1 = *(s32 **)temp_r0;
    temp_r4 = arg1 * 0x7C;
    *(u8 *)((u8 *)temp_r1 + (temp_r4 + 0xB05)) = 0;
    temp_r1 = *(s32 **)temp_r0;
    *(u8 *)((u8 *)temp_r1 + (arg1 + 0xC24)) = 0;
}
