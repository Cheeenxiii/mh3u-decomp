/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c1bcb0;

void uIDMakeCharacter_updateAngle(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)(arg0) + 0xA04));
    if (temp_r3 == NULL) {
        return;
    }
    var_r1 = 0;
    temp_r2 = (*(s32 *)((u8 *)(data_00c1bcb0) + 0xE4));
    if (temp_r2 < -0x3E80) {
        var_r1 = -0x200;
    } else if (temp_r2 > 0x3E80) {
        var_r1 = 0x200;
    }
    temp_r1 = var_r1 + (*(s32 *)((u8 *)(arg0) + 0x664));
    (*(s32 *)((u8 *)((arg0 + 0x400)) + 0x264)) = temp_r1;
    temp_r0 = (*(void **)((u8 *)(temp_r3) + 0xD5C));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x118)) = temp_r1;
    }
}
