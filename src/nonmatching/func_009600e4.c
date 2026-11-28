/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009600e4(u8 *arg0) {
    void **temp_r0;

    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x20))(arg0, 0);
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1C));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xC))();
        (*(void ***)((u8 *)(arg0) + 0x1C)) = NULL;
    }
}
