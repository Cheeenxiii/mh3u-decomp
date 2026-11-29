#include "types.h"

u8 * func_0032e374(u8 *self);
extern s32 data_00b699d4;
extern u8 *data_00c404a0;

void insertNode_009888d4(u8 *arg0, u8 *arg1) {
    u8 *temp_r2;

    arg0 += 0x14;
    if (*(u8 *)(arg1 + 5) != 0) {
        temp_r2 = *(u8 **)arg0;
        *(u8 **)arg0 = arg1;
        *(u8 **)arg1 = temp_r2;
        *(u16 *)(arg0 + 8) = (u16)(*(u16 *)(arg0 + 8) + 1);
    }
}

void addNode_00988900(s32 arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r0 = (u8 *)arg0 + 0x14;
    if (*(u8 *)(arg1 + 5) != 0) {
        temp_r2 = *(u8 **)(temp_r0 + 4);
        *(u8 **)(temp_r0 + 4) = arg1;
        *(u8 **)arg1 = temp_r2;
        *(u16 *)(temp_r0 + 0xA) = (u16)(*(u16 *)(temp_r0 + 0xA) + 1);
    }
}

void init_0098892c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_0032e374(arg0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b699d4;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c404a0 = temp_r0;
    (*(s8 *)((u8 *)(temp_r0) + 0x11)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x12)) = 0;
    (*(f32 *)((u8 *)(temp_r0) + 0x28)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0x2C)) = 0.0f;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x24)) = 0;
}
