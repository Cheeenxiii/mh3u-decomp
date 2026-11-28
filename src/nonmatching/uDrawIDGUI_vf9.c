/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uDrawIDGUI_vf9(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x40));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x40)) = NULL;
        }
    }
}
