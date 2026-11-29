#include "types.h"
#include "ptr.h"

s32 init_0097e064(u8 *arg0);
extern s32 data_00b68b38;

typedef s32 VFnF(u8 *);
void setTarget_00953b9c(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 0xcc) != 0) {
        VCALL(arg0, 0xF, VFnF)(arg0);
    }
    LD(s32, arg0, 0xcc) = arg1;
}

void init_00953bcc(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) init_0097e064(arg0);
    LD(s32, temp_r0, 0xCC) = 0;
    LD(s32, temp_r0, 0x4C) = 0x10;
    LDP(s32, temp_r0, 0) = &data_00b68b38;
    LD(f32, temp_r0, 0xD0) = 0.0f;
    LD(f32, temp_r0, 0xD4) = 0.0f;
    LD(s32, temp_r0, 0xD8) = 0;
    LD(s32, temp_r0, 0xDC) = 0;
    LD(s32, temp_r0, 0xE0) = 0;
    LD(s32, temp_r0, 0xE4) = 0;
    LD(s8, temp_r0, 0xE8) = 0;
}
