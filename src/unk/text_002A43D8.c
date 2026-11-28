#include "types.h"

extern u8 *data_00c406a0;

s32 func_002a43d8(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x18;
    if (!((*(u8 *)((u8 *)(data_00c406a0) + 0x39A)) & 7) && ((*(s16 *)((u8 *)(temp_r0) + 0x150)) == -2)) {
        return (*(s32 *)((u8 *)(temp_r0) + 8));
    }
    return 0;
}

s32 func_002a4410(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + 0x18;
    if (!((*(u8 *)((u8 *)(data_00c406a0) + 0x39A)) & 7) && ((*(s16 *)((u8 *)(temp_r0) + 0x150)) == -2)) {
        return (*(s32 *)((u8 *)(temp_r0) + 4));
    }
    return 0;
}
