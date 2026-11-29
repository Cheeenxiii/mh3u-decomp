/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c();
s32 release_00872edc(s32);
s32 sResource_removeHandle(s32, u8 *, s32);

void sResource_vf15(s32 arg0, u8 *arg1) {
    s32 temp_r0;

    lock_00872e5c();
    temp_r0 = (*(s32 *)((u8 *)(arg1) + 0x48)) - 1;
    (*(s32 *)((u8 *)(arg1) + 0x48)) = temp_r0;
    if (temp_r0 != 0) {
        release_00872edc(arg0);
    } else {
        sResource_removeHandle(arg0, arg1, 0);
        release_00872edc(arg0);
        if (arg1 != NULL) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 4))(arg1);
        }
    }
}
