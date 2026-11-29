#include "types.h"

s32 func_0025a218(s32);
extern s32 data_00c179f8;

s32 func_00415c54(u8 *arg0, s32 arg1) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x11C)) & 1)) {
        return 1;
    }
    if (func_0025a218(data_00c179f8) != 2) {
        return 0xC;
    }
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x10);
    (*(s32 *)((u8 *)((arg0 + 0x11C)) + 0xC)) = arg1;
    return 0;
}

s32 func_00415ca4(u8 *arg0, s8 arg1) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x11C)) & 1)) {
        return 1;
    }
    if (func_0025a218(data_00c179f8) != 2) {
        return 0xC;
    }
    (*(s8 *)((u8 *)(arg0) + 0x121)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 4);
    return 0;
}

s32 func_00415cf4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x124)) != 0x11) {
        return 2;
    }
    if (func_0025a218(data_00c179f8) != 0) { } else {
        (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x11C)) | 0x40);
        return 0;
    }
    return 0xB;
}
