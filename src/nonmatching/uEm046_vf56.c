/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0083e044();

s32 uEm046_vf56(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x1000 + 0xE70);
    if ((*(s32 *)((u8 *)(temp_r4) + 0x30)) != -1) {
        func_0083e044();
        (*(s32 *)((u8 *)(temp_r4) + 0x30)) = -1;
    }
    return 0;
}
