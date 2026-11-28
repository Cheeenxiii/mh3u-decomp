/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0037b5f8(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x474));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x474)) = NULL;
            return;
        }
        (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0xD8))();
    }
}
