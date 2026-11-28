#include "types.h"

u8 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

s32 func_0083c670(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 temp_r2;
    u8 temp_r3;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x1C54));
    if (temp_r1 != NULL) {
        return (*(s32 *)((u8 *)(temp_r1) + 0x64));
    }
    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r3 = (*(u8 *)((u8 *)(temp_r0) + 3));
    temp_r2 = (*(u8 *)((u8 *)(temp_r0) + 0xA));
    return (*(s32 *)((u8 *)(func_00a33b50(data_00c1bff8, temp_r3, temp_r2)) + 0x1C));
}
