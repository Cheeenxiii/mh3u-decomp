/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0025a218(s32);
extern s32 data_00c179f8;

s32 func_00415bfc(u8 *arg0, s32 arg1) {
    u8 *temp_r4;

    if (!((*(s32 *)((u8 *)(arg0) + 0x11C)) & 1)) {
        return 1;
    }
    if (func_0025a218(data_00c179f8) != 2) {
        return 0xC;
    }
    temp_r4 = arg0 + 0x11C;
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x10);
    (*(s32 *)((u8 *)(temp_r4) + 0xC)) = -1;
    (*(s32 *)((u8 *)((temp_r4 + 0xC)) + 4)) = arg1;
    return 0;
}
