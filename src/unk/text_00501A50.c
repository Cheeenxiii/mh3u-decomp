#include "types.h"

void func_00501a50(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xF)) = arg1;
    (*(u16 *)((u8 *)(arg0) + 0x6C)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x6C)) | 4);
}
