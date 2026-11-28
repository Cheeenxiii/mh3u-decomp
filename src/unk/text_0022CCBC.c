#include "types.h"

s32 func_00107e88(s32, s32);
u8 *func_0022d354();
extern s32 data_00b4f59c;

void MtGeomRayY_vf63(u8 *arg0) {
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x24));
    if (temp_r2 != 0) {
        func_00107e88(temp_r2, (*(s32 *)((u8 *)(arg0) + 0x28)));
    }
}

void func_0022ccd8(void) {
    u8 *temp_r0;

    temp_r0 = func_0022d354();
    (*(s32 *)((u8 *)(temp_r0) + 0x24)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4f59c;
    (*(s32 *)((u8 *)(temp_r0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = 0;
}
