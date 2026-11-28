/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void sGameCamera_vf7(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x14));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x14)) = NULL;
        }
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x18));
    if (temp_r0_3 != NULL) {
        temp_r0_4 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
        if ((temp_r0_4 != 2) && (temp_r0_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x18)) = NULL;
        }
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x1C));
    if (temp_r0_5 != NULL) {
        temp_r0_6 = (*(s32 *)((u8 *)(temp_r0_5) + 4)) & 7;
        if ((temp_r0_6 != 2) && (temp_r0_6 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1C)) = NULL;
        }
    }
}
