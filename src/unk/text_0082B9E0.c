#include "types.h"

u8 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

u8 func_0082b9e0(s32 arg0) {
    u8 *temp_r0;
    u8 temp_r1;
    u8 temp_r2;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 3));
    temp_r2 = (*(u8 *)((u8 *)(temp_r0) + 0xA));
    return (*(u8 *)((u8 *)(func_00a33b50(data_00c1bff8, temp_r1, temp_r2)) + 0xD));
}

u8 func_0082ba10(s32 arg0) {
    u8 *temp_r0;
    u8 temp_r1;
    u8 temp_r2;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 3));
    temp_r2 = (*(u8 *)((u8 *)(temp_r0) + 0xA));
    return (*(u8 *)((u8 *)(func_00a33b50(data_00c1bff8, temp_r1, temp_r2)) + 0xC));
}
