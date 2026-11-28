/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void nDraw_VramAllocator_unlink_0046c3a4(u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg1) + 8));
    if (temp_r0 != NULL) {
        (*(void **)((u8 *)(temp_r0) + 0xC)) = (u8 *) (*(void **)((u8 *)(arg1) + 0xC));
    }
    temp_r0_2 = (*(void **)((u8 *)(arg1) + 0xC));
    if (temp_r0_2 != NULL) {
        (*(void **)((u8 *)(temp_r0_2) + 8)) = (u8 *) (*(void **)((u8 *)(arg1) + 8));
    }
    (*(void **)((u8 *)(arg1) + 8)) = NULL;
    (*(void **)((u8 *)(arg1) + 0xC)) = NULL;
}
