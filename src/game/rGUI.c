#include "types.h"

s32 rGUI_copyMemory(u8 *, s32, s32);

void func_003fa154(u8 *arg0, s32 arg1) {
    f32 temp_s16;

    temp_s16 = (*(f32 *)((u8 *)(arg0) + 0x38));
    rGUI_copyMemory(arg0, arg1, 0x78);
    (*(f32 *)((u8 *)(arg0) + 0x38)) = temp_s16;
}
