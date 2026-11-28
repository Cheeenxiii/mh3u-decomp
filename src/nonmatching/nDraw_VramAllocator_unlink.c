/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void nDraw_VramAllocator_unlink(void ***arg1, u8 *arg2) {
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)(arg2) + 0));
    temp_r0 = (*(void ***)((u8 *)(arg2) + 4));
    if (temp_r3 != NULL) {
        (*(void ***)((u8 *)(temp_r3) + 4)) = temp_r0;
    } else {
        *arg1 = temp_r0;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg2) + 4));
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = (*(void **)((u8 *)(arg2) + 0));
    }
    (*(void **)((u8 *)(arg2) + 0)) = NULL;
    (*(void ***)((u8 *)(arg2) + 4)) = NULL;
}
