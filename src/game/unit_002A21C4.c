#include "types.h"

s32 func_002a21c4(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x18;
    if (arg1 == 1) {
        (*(s32 *)((u8 *)(temp_r0) + 0x258)) = 4;
    } else {
        (*(s32 *)((u8 *)(temp_r0) + 0x258)) = 0;
    }
    (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
    (*(s32 *)((u8 *)((temp_r0 + 4)) + 0xC)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x10)) | 0x100);
    return 1;
}
