/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0025a218(s32);
extern s32 data_00c179f8;

s32 func_00415cf4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x124)) != 0x11) {
        return 2;
    }
    if (func_0025a218(data_00c179f8) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x40);
        return 0;
    }
    return 0xB;
}
