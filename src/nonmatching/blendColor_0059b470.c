/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 parseMessageControlCodes(s32, u8, u8);

void blendColor_0059b470(s32 arg0, u8 *arg1, u8 arg2) {
    u8 temp_r0;
    u8 *temp_r1;

    temp_r1 = arg1 + 0x1F0;
    temp_r0 = parseMessageControlCodes(arg0, arg2, (u8) ((*(u8 *)((u8 *)(temp_r1) + 3)) + ((*(u8 *)((u8 *)(temp_r1) + 2)) * (*(u8 *)((u8 *)(temp_r1) + 4))) + (*(u8 *)((u8 *)((arg1 + (arg2 * 2))) + 0x2AB))));
    if (temp_r0 != 0xFF) {
        (*(s8 *)((u8 *)(arg1) + 3)) = 0;
        return;
    }
    (*(s8 *)((u8 *)(arg1) + 3)) = 1;
    (*(s8 *)((u8 *)(arg1) + 0x1FB)) = (s8) ((s32) (temp_r0 << 0x10) >> 0x18);
    (*(s8 *)((u8 *)(arg1) + 0x1FA)) = 0;
}
