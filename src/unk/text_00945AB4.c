#include "types.h"

s32 rGUI_copyMemory(s32, s32, s32);

void func_00945ab4(u8 *arg0, s32 arg1) {
    rGUI_copyMemory((s32)(arg0 + 0x7190), arg1, 0x284);
    (*(s32 *)((u8 *)(arg0) + 0x72E4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x72F4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x72EC)) = 0;
}
