#include "types.h"

f32 func_00a2b9c0();
extern s32 data_00ca8914;

f32 func_0053fe50(u8 *arg0) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x74)) & 0x10000)) {
        (*(f32 *)((u8 *)(arg0) + 0x78)) = func_00a2b9c0(data_00ca8914 + 0xC00 + 0x12C);
        (*(s32 *)((u8 *)(arg0) + 0x74)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x74)) | 0x10000);
    }
    return (*(f32 *)((u8 *)(arg0) + 0x78));
}
