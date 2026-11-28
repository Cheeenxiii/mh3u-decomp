/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0052dd98(u8 *arg0) {
    void **temp_r0;

    if ((*(void ***)((u8 *)(arg0) + 0xD8)) == NULL) {
        temp_r0 = (*(void **(**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x1D, 0);
        (*(void ***)((u8 *)(arg0) + 0xD8)) = temp_r0;
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD4))();
    }
}
