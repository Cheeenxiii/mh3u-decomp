#include "types.h"

s32 func_002a17b8(u8 *, u8, s32);
extern u8 *data_00c3b978;

void func_002a0458(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x28)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x28)) | 0x20);
    func_002a17b8(arg0, (*(u8 *)((u8 *)(data_00c3b978) + 0xEB)), 0);
}
