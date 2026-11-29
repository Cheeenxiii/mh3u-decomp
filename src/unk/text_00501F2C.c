#include "types.h"

void func_00501f2c(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xE)) = arg1;
    (*(u16 *)((u8 *)(arg0) + 0x6C)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x6C)) | 0x20);
}
