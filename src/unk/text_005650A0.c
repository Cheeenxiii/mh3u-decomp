#include "types.h"

void func_005650a0(u8 *arg0, f32 farg0) {
    (*(f32 *)((u8 *)(arg0) + 0x50)) = farg0;
}

void func_005650a8(u8 *arg0, u8 *arg1) {
    (*(f32 *)((u8 *)(arg0) + 0x68)) = (f32) ((*(f32 *)((u8 *)(arg1) + 0)) + ((*(f32 *)((u8 *)(arg1) + 4)) * 0.5f));
    (*(f32 *)((u8 *)(arg0) + 0x6C)) = (f32) ((*(f32 *)((u8 *)(arg1) + 4)) * 0.5f);
}
