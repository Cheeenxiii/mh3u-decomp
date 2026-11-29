#include "types.h"

s64 memcpy_0010ad38();
void func_00502164(u8 *arg0, s32 arg1, s32 arg3) {
    memcpy_0010ad38(arg0 + 0x14, arg1, 0xA);
    (*(u16 *)((u8 *)(arg0) + 0x6C)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x6C)) | 0x10);
}
