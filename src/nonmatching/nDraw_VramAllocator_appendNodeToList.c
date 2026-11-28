/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void nDraw_VramAllocator_appendNodeToList(s32 **arg1, s32 *arg2) {
    s32 *temp_r0;

    *(s32 **)((u8 *)arg2 + 0) = NULL;
    *(s32 **)((u8 *)arg2 + 4) = *arg1;
    temp_r0 = *arg1;
    if (temp_r0 != NULL) {
        *(s32 **)((u8 *)temp_r0 + 0) = arg2;
    }
    *arg1 = arg2;
}
