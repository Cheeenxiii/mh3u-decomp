#include "types.h"

void func_004f643c();
extern u8 data_00c07378;
extern s32 data_00c07388;

void func_00a672c8(void) {
    func_004f643c(&data_00c07378, 0x270F, 0xC, 0x1F, /* extra? */ 0x17, /* extra? */ 0x3B, /* extra? */ 0x3B);
    (*(f32 *)((u8 *)(&data_00c07388) + 0xC)) = 0.0f;
    (*(f32 *)((u8 *)(&data_00c07388) + 0)) = 0.0f;
    (*(f32 *)((u8 *)(&data_00c07388) + 4)) = 0.0f;
    (*(f32 *)((u8 *)(&data_00c07388) + 8)) = 0.0f;
}
