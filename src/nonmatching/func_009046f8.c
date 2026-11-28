/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void func_009046f8(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r0;

    (*(s32 *)((u8 *)(arg1) + 0xC94)) = 0;
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 0x58))(arg1, 0);
    temp_r0 = (u8 *)(arg2 + (arg0 * 4));
    if ((*(s32 *)((u8 *)(temp_r0) + 0x2348)) != 0) {
        func_0097e030(arg0);
        (*(s32 *)((u8 *)(temp_r0) + 0x2348)) = 0;
    }
}
