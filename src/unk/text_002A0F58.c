#include "types.h"

s32 func_002a1760(u8 *);
s32 updateState_002a17f4(u8 *);
s32 func_002a1d60(u8 *);

s32 func_002a0f58(u8 *arg0) {
    s32 temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) == 0xC) {
        func_002a1d60(arg0);
    }
    temp_r0 = updateState_002a17f4(arg0);
    if (temp_r0 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x28)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x28)) | 0x20000);
        func_002a1760(arg0);
    }
    return temp_r0;
}
