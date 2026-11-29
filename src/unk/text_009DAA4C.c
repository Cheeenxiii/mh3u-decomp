#include "types.h"

s32 func_0086f18c(void);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern s32 data_00b6a53c;
extern u8 *data_00c42538;

u8 *func_009daa4c(void) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = (u8 *) func_0086f18c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6a53c;
    temp_r2 = (s32) (temp_r0 + 0x400 + 0x2C);
    (*(s32 *)((u8 *)(temp_r0) + 0x48C)) = temp_r2;
    rGUI_zeroMemory(temp_r2, 0x60);
    (*(s32 *)((u8 *)(temp_r0) + 0x424)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x3CC));
    (*(s32 *)((u8 *)(temp_r0) + 0x428)) = (s32) (*(s32 *)((u8 *)(data_00c42538) + 0x454));
    return temp_r0;
}
