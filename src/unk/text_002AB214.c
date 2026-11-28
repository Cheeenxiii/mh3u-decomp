#include "types.h"

u8 *func_003a294c();
s32 updateStateFlags_00859ae8(u8 *, s32);
extern s32 uCameraLight_vftable;

u8 *func_002ab214(void) {
    u8 *temp_r0;

    temp_r0 = func_003a294c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uCameraLight_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0xF0)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0xF1)) = 0;
    updateStateFlags_00859ae8(temp_r0, 0x10);
    (*(s32 *)((u8 *)(temp_r0) + 0x34)) = 0x10;
    return temp_r0;
}
