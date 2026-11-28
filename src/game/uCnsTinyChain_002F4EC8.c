#include "types.h"

s32 uCnsGroup_vf9();

void uCnsTinyChain_vf9(u8 *arg0) {
    s32 temp_r0_2;
    u8 *temp_r0;

    uCnsGroup_vf9();
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xAC));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0xAC)) = NULL;
        }
    }
}
