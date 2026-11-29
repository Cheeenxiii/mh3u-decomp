#include "types.h"
#include "ptr.h"

void nDraw_VramAllocator_appendNodeToList(void *self, s32 **arg1, s32 *arg2) {
    s32 *temp_r0;

    LDP(s32, arg2, 0) = NULL;
    LDP(s32, arg2, 4) = *arg1;
    temp_r0 = *arg1;
    if (temp_r0 != NULL) {
        LDP(s32, temp_r0, 0) = arg2;
    }
    *arg1 = arg2;
}
