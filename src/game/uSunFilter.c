#include "types.h"

extern s32 data_00c42554;

void func_001f7728(u8 *self) {
    
    u8 *temp_r1_2;

    
    temp_r1_2 = ((u8 *)((u8 *) (data_00c42554 + 0x2800))) + 0x3F8;
    (*(s32 *)((u8 *)(((u8 *)((u8 *) (data_00c42554 + 0x2800)))) + 0x3F8)) = (s32) (*(s32 *)((u8 *)(self) + 0x60));
    (*(s32 *)((u8 *)(temp_r1_2) + 4)) = (s32) (*(s32 *)((u8 *)(self) + 0x64));
    (*(s32 *)((u8 *)(temp_r1_2) + 8)) = (s32) (*(s32 *)((u8 *)(self) + 0x68));
    (*(f32 *)((u8 *)(temp_r1_2) + 0xC)) = 0.0f;
}
