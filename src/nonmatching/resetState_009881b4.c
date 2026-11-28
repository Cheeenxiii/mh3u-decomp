/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void resetState_009881b4(u8 *arg0) {
    s32 temp_r2;

    (*(s8 *)((u8 *)(arg0) + 0x11)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x12)) = 0;
    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x14));
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = temp_r2;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1E)) = 0;
}
