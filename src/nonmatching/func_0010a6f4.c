/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_0010a6f4 (.L10a718). */

s32 uMovie_Player_AsyncReader_release();

u8 *func_0010a6f4(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    uMovie_Player_AsyncReader_release();
    if (arg1 != NULL) {
        temp_r0 = arg0 + 0x84;
        (*(s32 *)((u8 *)(arg1) + 0)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x84));
        (*(s32 *)((u8 *)(arg1) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 4));
        (*(s32 *)((u8 *)(arg1) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 8));
    }
    return arg0;
}
