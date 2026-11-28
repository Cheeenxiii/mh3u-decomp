/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void nDraw_VramAllocator_insertTail(u8 *arg1, u8 *arg2) {
    u8 *temp_r0;

    (*(void **)((u8 *)(arg1) + 0xC)) = arg2;
    (*(void **)((u8 *)(arg1) + 8)) = (u8 *) (*(void **)((u8 *)(arg2) + 8));
    temp_r0 = (*(void **)((u8 *)(arg2) + 8));
    if (temp_r0 != NULL) {
        (*(void **)((u8 *)(temp_r0) + 0xC)) = arg1;
    }
    (*(void **)((u8 *)(arg2) + 8)) = arg1;
}
