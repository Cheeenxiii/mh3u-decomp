#include "types.h"

s32 func_0029fbd8(u8 *);
s32 func_002a1760(u8 *);
s32 updateState_002a17f4(u8 *);

s32 func_002a01a0(u8 *arg0) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) == 0xC) {
        func_0029fbd8(arg0);
    }
    temp_r0 = updateState_002a17f4(arg0);
    if (temp_r0 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x28)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x28)) | 0x10000);
        func_002a1760(arg0);
    }
    return temp_r0;
}
