#include "types.h"

s32 func_00484b58(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x74));
}

void func_00484b60(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x74)) = arg1;
}
