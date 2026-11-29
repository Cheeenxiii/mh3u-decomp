#include "types.h"
#include "ptr.h"

u8 *func_003a294c();
s32 updateStateFlags_00859ae8(u8 *, s32);
extern s32 uCameraLight_vftable;

u8 *func_002ab214(void) {
    u8 *temp_r0;

    temp_r0 = func_003a294c();
    LDP(s32, temp_r0, 0) = &uCameraLight_vftable;
    LD(s8, temp_r0, 0xF0) = 0;
    LD(s8, temp_r0, 0xF1) = 0;
    updateStateFlags_00859ae8(temp_r0, 0x10);
    LD(s32, temp_r0, 0x34) = 0x10;
    return temp_r0;
}
