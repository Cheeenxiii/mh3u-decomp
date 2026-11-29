#include "types.h"
#include "ptr.h"

extern s32 data_00c42554;

void func_001f7728(u8 *self) {
    
    u8 *temp_r1_2;

    
    temp_r1_2 = ((u8 *)((u8 *) (data_00c42554 + 0x2800))) + 0x3F8;
    LD(s32, (u8 *)((u8 *) (data_00c42554 + 0x2800)), 0x3F8) = (s32) (LD(s32, self, 0x60));
    LD(s32, temp_r1_2, 4) = (s32) (LD(s32, self, 0x64));
    LD(s32, temp_r1_2, 8) = (s32) (LD(s32, self, 0x68));
    LD(f32, temp_r1_2, 0xC) = 0.0f;
}
