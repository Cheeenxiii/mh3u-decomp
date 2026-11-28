/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 dispatchMessage_00a43854(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 - 0x24;
    if (arg1 != NULL) {
        temp_r0 = ((*(s32 *)(arg1 + 0x24)) - 0x100) - 1;
        if (temp_r0 != 0) {
            if (temp_r0 != 1) {
                return 0;
            }
            return (*(s32 (**)(u8 *, u8 *))((*(u8 **)temp_r4) + 0x8C))(temp_r4, arg1);
        }
        return (*(s32 (**)(u8 *, u8 *))((*(u8 **)temp_r4) + 0x88))(temp_r4, arg1);
    }
    return 0;
}
