#include "types.h"

s32 func_0057a154();

void nYuv_RgbBuffer_release(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x10)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0x11)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x12)) = 1;
}
