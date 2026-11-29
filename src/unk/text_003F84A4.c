#include "types.h"

f32 func_003f84a4(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x5C));
}

void func_003f84ac(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x38));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x3C));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x40));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x44));
}
